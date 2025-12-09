#include <iostream>
#include <Windows.h>
#include <fstream>
#include <vector>
#include <string>
#include <algorithm>
#include <cctype>

using namespace std;

// 前後の空白・改行・CR(\r)を削る
string trim(const string& s) {
    size_t l = 0;
    while (l < s.size() && isspace((unsigned char)s[l])) ++l;
    if (l == s.size()) return "";
    size_t r = s.size() - 1;
    while (r > l && isspace((unsigned char)s[r])) --r;
    return s.substr(l, r - l + 1);
}

// "k024g1017@..." のようなIDから
// group=024 -> 24 (整数), num=1017 -> 1017 を取り出す
bool parseID(const string& s, int& group, int& num) {
    group = -1; num = -1;
    size_t kp = s.find('k');
    if (kp == string::npos) kp = s.find('K');
    if (kp == string::npos) return false;
    size_t gp = s.find('g', kp);
    if (gp == string::npos) return false;

    string gpart;
    for (size_t i = kp + 1; i < gp && i < s.size(); ++i) {
        if (isdigit((unsigned char)s[i])) gpart.push_back(s[i]);
    }
    if (!gpart.empty()) group = stoi(gpart);

    string npart;
    for (size_t i = gp + 1; i < s.size(); ++i) {
        if (isdigit((unsigned char)s[i])) npart.push_back(s[i]);
        else break;
    }
    if (!npart.empty()) num = stoi(npart);

    return true;
}

int main() {
    ifstream file("PG3_2025_01_02.txt");
    if (!file.is_open()) {
        cerr << "ファイルを開けませんでした" << endl;
        return 1;
    }

    vector<string> ids;
    string line;
    // 複数行に対応するために while(getline) にしている（1行でも動作します）
    while (getline(file, line)) {
        size_t start = 0;
        size_t pos;
        while ((pos = line.find(',', start)) != string::npos) {
            string token = trim(line.substr(start, pos - start));
            if (!token.empty()) ids.push_back(token);
            start = pos + 1;
        }
        // 行末の最後のトークン
        string last = trim(line.substr(start));
        if (!last.empty()) ids.push_back(last);
    }
    file.close();

    // 数値ベースの比較関数
    sort(ids.begin(), ids.end(), [](const string& a, const string& b) {
        int ga, na, gb, nb;
        bool pa = parseID(a, ga, na);
        bool pb = parseID(b, gb, nb);

        if (pa && pb) {
            if (ga != gb) return ga < gb;
            if (na != nb) return na < nb;
            return a < b; // 完全一致しない場合の保険
        }
        // 片方だけ解析できたら解析できる方を前に（任意）
        if (pa) return true;
        if (pb) return false;
        return a < b;
        });

    cout << "=== Sorted IDs ===" << endl;
    for (const auto& id : ids) cout << id << endl;

    return 0;
}
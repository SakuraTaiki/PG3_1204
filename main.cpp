#include <iostream>
#include <Windows.h>
#include <list>
using namespace std;

// 駅名リストを表示する関数
void PrintStations(const list<const char*>& stations, int year) {
    cout << "=== Yamanote Line " << year << " ===" << endl;
    for (auto itr = stations.begin(); itr != stations.end(); ++itr) {
        cout << *itr << " -> ";
    }
    cout << "(Loop)" << endl << endl;
}

int main() {
    // SetConsoleOutputCP(65001);
    char str[] = "こんにちは-";
    printf("%s\n\n", str);

    // 1970年版 山手線
    const char* y1970_stations[] = {
        "Tokyo", "Kanda", "Akihabara", "Okachimachi", "Ueno", "Uguisudani", "Nippori",
        "Tabata", "Komagome", "Sugamo", "Otsuka", "Ikebukuro", "Mejiro", "Takadanobaba",
        "Shin-Okubo", "Shinjuku", "Yoyogi", "Harajuku", "Shibuya", "Ebisu",
        "Meguro", "Gotanda", "Osaki", "Shinagawa", "Tamachi", "Hamamatsucho", "Shimbashi",
        "Yurakucho"
    };
    list<const char*> y1970(y1970_stations, y1970_stations + sizeof(y1970_stations) / sizeof(y1970_stations[0]));

    // 1970年をもとに2019年版を作成
    list<const char*> y2019 = y1970;

    // 「Nippori」の次に「Nishi-Nippori」を挿入
    for (auto itr = y2019.begin(); itr != y2019.end(); ++itr) {
        if (strcmp(*itr, "Nippori") == 0) {
            ++itr; // Tabataの手前に移動
            y2019.insert(itr, "Nishi-Nippori");
            break;
        }
    }

    // 2019年をもとに2022年版を作成
    list<const char*> y2022 = y2019;

    // 「Shinagawa」の次に「Takanawa Gateway」を挿入
    for (auto itr = y2022.begin(); itr != y2022.end(); ++itr) {
        if (strcmp(*itr, "Shinagawa") == 0) {
            ++itr; // Tamachiの手前
            y2022.insert(itr, "Takanawa Gateway");
            break;
        }
    }

    // 表示
    PrintStations(y1970, 1970);
    PrintStations(y2019, 2019);
    PrintStations(y2022, 2022);

    return 0;
}
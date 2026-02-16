#include <iostream>
#include <thread>
#include <vector>
#include <fstream>
#include <string>
#include <memory>

#include "Rectangle.h"
#include "Circle.h"

using namespace std;

// 共有データ
vector<unique_ptr<IShape>> shapes;

// CSVをバックグラウンドで読み込む関数
void LoadCSV()
{
    ifstream file("shapes.csv");
    string line;

    while (getline(file, line))
    {
        if (line == "Rectangle")
        {
            shapes.push_back(make_unique<Rectangle>());
        } else if (line == "Circle")
        {
            shapes.push_back(make_unique<Circle>());
        }
    }

    cout << "CSV読み込み完了\n";
}

int main()
{
    // 🔷 別スレッドでCSV読み込み
    thread loadThread(LoadCSV);

    // スレッド終了待ち
    loadThread.join();

    // 🔷 読み込んだ図形を処理
    for (auto& shape : shapes)
    {
        shape->Size();
        shape->Draw();
    }

    return 0;
}
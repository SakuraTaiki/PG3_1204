#include <iostream>
#include <Windows.h>

// 関数テンプレート：2つの値のうち小さい方を返す
template <typename T>
T Min(T a, T b) {
    return (a < b) ? a : b;
}

int main()
{
    // コンソールの文字コード設定（日本語対応したい場合は有効化）
    // SetConsoleOutputCP(65001);

    // int型
    int intA = 10, intB = 20;
    std::cout << "Min(int): " << Min(intA, intB) << std::endl;

    // float型
    float floatA = 5.5f, floatB = 2.3f;
    std::cout << "Min(float): " << Min(floatA, floatB) << std::endl;

    // double型
    double doubleA = 3.1415, doubleB = 2.7182;
    std::cout << "Min(double): " << Min(doubleA, doubleB) << std::endl;

    return 0;
}
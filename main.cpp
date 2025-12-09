#include <iostream>
#include <Windows.h>

// 再帰関数：n時間目の時給を計算
int RecursiveWage(int hour) {
    if (hour == 1) {
        return 100; // 最初の1時間は100円
    }
    // 前の時間の時給 * 2 - 50円
    return RecursiveWage(hour - 1) * 2 - 50;
}

// 再帰的な資金体系での合計給与を求める再帰関数
int TotalRecursiveSalary(int hour) {
    if (hour == 1) {
        return 100;
    }
    return TotalRecursiveSalary(hour - 1) + RecursiveWage(hour);
}

int main() {


    char str[] = "あたまいたい";
    printf("%s\n\n", str);

    int choice = 0;
    int hours = 0;

    printf("働く時間を入力してください（例：8）: ");
    std::cin >> hours;

    printf("\n資金体系を選んでください：\n");
    printf("1. 一般的な資金体系（時給1226円）\n");
    printf("2. 再帰的な資金体系\n");
    printf("選択（1 または 2）: ");
    std::cin >> choice;

    if (choice == 1) {
        int total = 1226 * hours;
        printf("\n--- 結果 ---\n");
        printf("一般的な資金体系での合計給与: %d 円\n", total);
    } else if (choice == 2) {
        int total = TotalRecursiveSalary(hours);
        printf("\n--- 結果 ---\n");
        printf("再帰的な資金体系での合計給与: %d 円\n", total);
    } else {
        printf("無効な選択です。\n");
    }

    // 両方を比較表示（確認用）
    int normalTotal = 1226 * hours;
    int recursiveTotal = TotalRecursiveSalary(hours);

    printf("\n【比較】\n");
    printf("一般的な資金体系: %d 円\n", normalTotal);
    printf("再帰的な資金体系: %d 円\n", recursiveTotal);

    if (recursiveTotal > normalTotal) {
        printf("→ 再帰的な資金体系のほうが得です！\n");
    } else if (recursiveTotal < normalTotal) {
        printf("→ 一般的な資金体系のほうが得です！\n");
    } else {
        printf("→ どちらも同じです！\n");
    }

    return 0;
}
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h> // Sleep関数用

// --- 判定関数 ---
void ShowResult(int roll, int userGuess) {
    printf("出目は %d でした。\n", roll);

    // 奇数 → roll % 2 == 1
    int isOdd = roll % 2;

    if (isOdd == userGuess) {
        printf("正解です！\n");
    } else {
        printf("不正解です。\n");
    }
}

// --- 遅延実行関数 ---
void DelayReveal(void (*fn)(int, int), unsigned int delayMs, int roll, int userGuess) {
    printf("結果を判定中...\n");
    Sleep(delayMs); // 指定ミリ秒待つ
    fn(roll, userGuess); // 指定関数を呼び出す
}

// --- メイン関数 ---
int main(void) {
    int userGuess; // ユーザー入力（1=奇数、0=偶数）
    int roll;      // サイコロの出目

    // 乱数の初期化
    srand((unsigned)time(NULL));

    // ユーザー入力受付
    printf("サイコロの出目は奇数(1)か偶数(0)か？: ");
    scanf_s("%d", &userGuess);

    // サイコロを振る（1～6の乱数）
    roll = rand() % 6 + 1;

    // 3秒待って結果を表示
    DelayReveal(ShowResult, 3000, roll, userGuess);

    return 0;
}
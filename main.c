#include <stdio.h>

int main(void)
{
    int cv2;
    long rx78 = 0;           // 合計を入れる変数（大きめの整数が入る long 型）
    scanf("%d", &cv2);      // 整数を入力して a に入れる

    // 1. 負の数のチェック
    if (cv2 < 0)
    {
        printf("NG");
        return 0;         // プログラムを終了
    }

    // 2. 1 から順に増やしながらループ（終了条件が書かれていない無限ループの形）
    for (int xp55 = 1; ; xp55++)
    {
        if (xp55 > cv2)
            break;        // i が a を超えたらループを強制終了

        if (xp55 % 3 == 0 || xp55 % 5 == 0)
            continue;     // i が3の倍数 または 5の倍数なら、下の足し算をスキップして次の i へ

        rx78 += xp55;           // 条件をすり抜けた数だけを s に足す
    }

    // 3. 結果の出力
    printf("%ld", rx78);     // long 型の合計 s を表示
    return 0;
}
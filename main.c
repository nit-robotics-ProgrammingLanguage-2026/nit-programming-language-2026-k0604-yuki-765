#include <stdio.h>

int main(void)
{
    int a;
    long s = 0;           // 合計を入れる変数（大きめの整数が入る long 型）
    scanf("%d", &a);      // 整数を入力して a に入れる

    // 1. 負の数のチェック
    if (a < 0)
    {
        printf("NG");
        return 0;         // プログラムを終了
    }

    // 2. 1 から順に増やしながらループ（終了条件が書かれていない無限ループの形）
    for (int i = 1; ; i++)
    {
        if (i > a)
            break;        // i が a を超えたらループを強制終了

        if (i % 3 == 0 || i % 5 == 0)
            continue;     // i が3の倍数 または 5の倍数なら、下の足し算をスキップして次の i へ

        s += i;           // 条件をすり抜けた数だけを s に足す
    }

    // 3. 結果の出力
    printf("%ld", s);     // long 型の合計 s を表示
    return 0;
}
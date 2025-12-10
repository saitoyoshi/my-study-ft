#include <unistd.h>
#include <sys/types.h> // often required or good practice for portability
#include <fcntl.h>     // required for open() to get the file descriptor

// パラメータとして入力された整数の符号に応じて、'N' または 'P' を表示する関数を作成してください。もし n が負なら 'N' を表示します。もし n が正または0（null）なら 'P' を表示します。 プロトタイプ宣言は以下のようになります：
void ft_is_negative(int n);

void ft_is_negative(int n) {
  if (n < 0) {
    char c = 'N';
    write(1,&c,1);
  } else {
    char c = 'P';
    write(1,&c,1);
  }
}

// writeを使って文字列を出力する補助関数
void ft_putstr(char *s)
{
    while (*s) {
        write(1, s, 1);
        s++;
    }
}

// writeを使ってint型の数値を文字列として出力する補助関数 (デバッグ用)
// ※ ft_is_negativeのテストには直接関係ありませんが、引数を確認するために便利です
void ft_putnbr_debug(int n)
{
    // 負の数の処理
    if (n < 0) {
        write(1, "-", 1);
        n = -n;
    }

    // 10以上の場合は再帰的に上の桁を出力
    if (n >= 10) {
        ft_putnbr_debug(n / 10);
    }

    // 現在の桁を出力
    char digit = (char)((n % 10) + '0');
    write(1, &digit, 1);
}

// --------------------------------------------------------------------------
// メインのテスト関数
// --------------------------------------------------------------------------
int main(void)
{
    // テストケースの配列 {入力値, 期待される文字}
    // ここでは char を使っているが、実際には P/N のバイト値を期待
    struct {
        int input;
        char expected;
    } test_cases[] = {
        {-42, 'N'},  // 負の数
        {0,   'P'},  // ゼロ
        {100, 'P'},  // 正の数
        {-1,  'N'},  // 境界値
        {1,   'P'},  // 境界値
        {-2147483648, 'N'}, // INT_MIN
        {2147483647, 'P'}   // INT_MAX
    };

    int num_tests = sizeof(test_cases) / sizeof(test_cases[0]);
    int i = 0;

    ft_putstr("-----------------------------------\n");
    ft_putstr("| INPUT  | EXPECTED | ACTUAL |\n");
    ft_putstr("-----------------------------------\n");

    while (i < num_tests) {
        // 1. INPUT (入力値) の表示
        ft_putstr("| ");
        ft_putnbr_debug(test_cases[i].input);

        // スペース調整 (出力幅を揃えるのは write のみだと難しいので、ここでは簡略化)
        ft_putstr("\t | ");

        // 2. EXPECTED (期待値) の表示
        write(1, &test_cases[i].expected, 1);
        ft_putstr("        | ");

        // 3. ACTUAL (実際の出力)
        ft_is_negative(test_cases[i].input);
        ft_putstr("      |\n");
        i++;
    }

    ft_putstr("-----------------------------------\n");

    return 0;
}

#include <unistd.h>

// write() のみ許可されているため、ft_putchar は必須
void	ft_putchar(char c)
{
	write(1, &c, 1);
}

// 組み合わせを文字列として格納するグローバル変数
// 最後のコンマを正確に判定するために、最後の組み合わせもグローバルに格納
char g_last_combo[11]; // n <= 10 のため 11 バイト

// 最後の組み合わせを事前に計算し、g_last_combo に設定する関数
void	set_last_combo(int n)
{
	int i;
	char last_digit;

	i = 0;
	last_digit = '0' + (10 - n);

	while (i < n)
	{
		g_last_combo[i] = last_digit;
		last_digit++;
		i++;
	}
	g_last_combo[n] = '\0'; // ナル終端
}

// 最後の組み合わせかどうかをチェックする関数
int	is_last(char *combo, int n)
{
	int i;

	i = 0;
	while (i < n)
	{
		if (combo[i] != g_last_combo[i])
			return (0);
		i++;
	}
	return (1);
}

// === メインの再帰関数 ===
// n: 必要な桁数, index: 現在処理している桁の位置
// start_char: 次の桁の数字の最小値
// combo: 現在の組み合わせを記録する配列（文字列）
void	ft_recursive_print(int n, int index, char start_char, char *combo)
{
	char current_digit;
	int i;

	// (A) 終了条件: n桁に達したら出力
	if (index == n)
	{
		// 1. 組み合わせを出力
		i = 0;
		while (i < n)
		{
			ft_putchar(combo[i]);
			i++;
		}

		// 2. 最後の組み合わせでなければコンマとスペースを出力
		if (!is_last(combo, n))
		{
			ft_putchar(',');
			ft_putchar(' ');
		}
		return ;
	}

	// (B) 探索フェーズ: 許容範囲内で次の数字を探す
	current_digit = start_char;

	// ループの終端条件:
	// (9 - current_digit) >= (n - index - 1)
	// 残りの桁数 (n - index) を埋めるために十分な数字 (9 - current_digit + 1) が残っているかチェック

	while (current_digit <= '9' - (n - index - 1))
	{
		combo[index] = current_digit; // 桁の数字を記録

		// 次の桁に進む: 開始地点を current_digit + 1 に設定
		ft_recursive_print(n, index + 1, current_digit + 1, combo);

		current_digit++;
	}
}


// === エントリーポイント ===

void	ft_print_combn(int n)
{
	char combo[11]; // n <= 10 のため

	if (n < 1 || n > 10)
		return ;

	set_last_combo(n);

	// n: 必要な桁数, 0: 最初の桁の位置, '0': 最初の桁の最小値, combo: 配列
	ft_recursive_print(n, 0, '0', combo);

	ft_putchar('\n');
}

int main(void) {
	ft_print_combn(3); // 012, 013, ..., 789
    // ft_print_combn(4); // 0123, ..., 6789
	return 0;
}

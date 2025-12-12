#include <unistd.h>

// write()のみ許可されているため、ft_putcharは維持

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

// === ユーティリティ関数 ===

// forループ禁止のため、whileループでべき乗を計算（元のコードと同じ）
int	ft_pow(int a, int b)
{
	int n;
	int cnt;

	n = 1;
	cnt = 0;
	while (cnt < b)
	{
		n *= a;
		cnt++;
	}
	return (n);
}

// 最後の組み合わせの数値を計算 (例: n=4 -> 6789)
int	calc_lastnum(int n)
{
	int cnt;
	int r;

	cnt = 0;
	r = 0;
	while (cnt < n)
	{
		// 9, 8, 7... を 1, 10, 100... 倍して足す
		r += ft_pow(10, cnt) * (9 - cnt);
		cnt++;
	}
	return (r);
}

// === ゼロパディングと数値出力の統合 ===

// n桁の数targetをゼロパディングして出力する関数
void	ft_print_padded_nbr(int target, int n)
{
	int len;
	int temp;
	int padding_count;

	// 1. targetの実際の桁数を数える
	len = 0;
	temp = target;
	if (temp == 0 && n > 0)
		len = 1;
	else
	{
		while (temp > 0)
		{
			temp /= 10;
			len++;
		}
	}

	// 2. n - len の回数だけ '0' を出力（パディング）
	padding_count = n - len;
	while (padding_count > 0)
	{
		ft_putchar('0');
		padding_count--;
	}

	// 3. ft_putnbrは再帰を使って実装されているので、そのまま使用
	// (ft_putnbrは再帰を使っていますが、これはfor禁止とは無関係のため許容)
	// ただし、ft_putnbrをここに直接展開してwhileとft_putcharのみにする方が、より制約に忠実です

	// ここでは元のft_putnbrを使用（再帰による出力）
	if (target == 0 && n > 0) // target=0 (e.g. 012) の場合、パディング後に出力
		ft_putchar('0');
	else if (target != 0)
	{
        // ft_putnbrのロジックを展開（再帰を維持）
		long nb = target;
		if (nb >= 10)
			ft_print_padded_nbr(nb / 10, 0); // ここで再帰的な呼び出し
		ft_putchar(nb % 10 + '0');
	}
}

// ゼロパディングを正しく行うため、ft_putnbrを無効化し、ft_print_padded_nbrに統合します。
// （元のft_putnbrのコードはコメントアウトまたは削除します）

// === 組み合わせチェックの強化 ===

// 異なる数字で構成され、かつ必要な桁数 n を満たしているかチェック
int	isOK_strict(int target_num, int n)
{
	int hit[10] = {0};
	int previous;
	int current_digits;
	int num;

    // (A) 重複と昇順チェック
	previous = 10; // 0-9のどの数字よりも大きい値
	current_digits = 0;
	num = target_num;

	if (num == 0 && n > 1) // 00, 000 などは不許可
		return (0);

	while (num > 0)
	{
		int k = num % 10;
		if (previous > k) // 昇順チェック
			previous = k;
		else
			return (0);
		if (hit[k] == 0) // 重複チェック
			hit[k] = 1;
		else
			return (0);
		num /= 10;
		current_digits++;
	}

    // (B) 桁数チェック（nが3, targetが12の場合、current_digits=2）
	if (current_digits < n)
	{
		// 0 が先頭にあると見なす
		if (hit[0] == 1) // 0 が数値部分で既に使われている場合 (例: 102 は isOKで弾かれる)
			return (0);

		// 昇順のチェック: 0 (n桁目) < previous (最小の数字) が保証されるので、
        // 0の重複がないことを確認すればOK

        // 0 が複数回あるかどうかのチェック (n=4, target=1 なら 0001, NG)
        if (n - current_digits > 1) {
            return (0); // 0 が2回以上必要なためNG
        }

        // 0が1回だけ先頭にある組み合わせはOK (例: n=3, target=12 -> 012)
	}

	return (1);
}


// === メイン関数 ===

void	ft_print_combn(int n)
{
	int limit;
	int target;
	int last_comb;

	if (n < 1 || n > 10)
		return ;

	limit = ft_pow(10, n);
	last_comb = calc_lastnum(n);
	target = 0; // targetを0からシンプルに開始

	while (target < limit)
	{
		if (isOK_strict(target, n))
		{
            // パディングと出力を統合した関数で処理
			ft_print_padded_nbr(target, n);

			if (target != last_comb)
			{
				ft_putchar(',');
				ft_putchar(' ');
			}
		}
		target++;
	}
	ft_putchar('\n');
}
int main(void) {
  ft_print_combn(4);
  return 0;
}

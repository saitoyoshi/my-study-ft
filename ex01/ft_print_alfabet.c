#include <unistd.h>
#include <sys/types.h> // often required or good practice for portability
#include <fcntl.h>     // required for open() to get the file descriptor
#include <stdio.h>

void ft_print_alphabet(void);
void ft_putchar(char c) {
  write(1,&c,1);
}
// 再帰を使う場合のプロトタイプ（通常、ループカウンタを引数に持つ）

void ft_print_recursive(char current) {
    // 終了条件 (Base Case): ループでいう「継続条件」が false になる部分
    if (current > 'z') {
        return; // 再帰を終了
    }

    // 処理本体
    ft_putchar(current); // ft_putnbrは数字を出力する関数（別途実装が必要）

    // 更新処理 (Increment/Decrement)
    // 次のステップを呼び出す
    ft_print_recursive(current + 1);
}

void ft_print_alphabet(void) {
  ft_print_recursive('a');
}
int main(void) {
  ft_print_alphabet();
  return 0;
}

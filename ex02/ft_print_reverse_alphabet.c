// アルファベットの小文字を、'z' から始まる降順で、1行に表示する関数を作成してください。 プロトタイプ宣言は以下のようになります：
#include <unistd.h>
#include <sys/types.h> // often required or good practice for portability
#include <fcntl.h>     // required for open() to get the file descriptor


void ft_print_reverse_alphabet(void);
void ft_putchar(char c) {
  write(1,&c,1);
}
void ft_print_loop(char current) {
  if (current < 'a') {
    return;
  }
  ft_putchar(current);
  ft_print_loop(current-1);
}
void ft_print_reverse_alphabet(void) {
  ft_print_loop('z');
}
int main(void) {
  ft_print_reverse_alphabet();
  return 0;
}

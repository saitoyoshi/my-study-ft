#include <unistd.h>
#include <sys/types.h> // often required or good practice for portability
#include <fcntl.h>     // required for open() to get the file descriptor


// 課題: 00から99までの2つの数字の異なる組み合わせをすべて、昇順で表示する関数を作成してください。
// ◦ 出力例: 00 01, 00 02, ..., 00 99, 01 02, ..., 97 99, 98 99
void ft_putchar(char c) {
  write(1,&c,1);
}
void ft_print_comb2(void) {
  int i = 0;
  while (i <= 98) {
    int j = i+1;
    while (j <= 99) {
      ft_putchar(i/10+'0');
      ft_putchar(i%10+'0');
      ft_putchar(' ');
      ft_putchar(j/10+'0');
      ft_putchar(j%10+'0');
      if (i == 98 && j == 99) {
        ft_putchar('\n');
      } else {
        ft_putchar(',');
        ft_putchar(' ');
      }
      j++;
    }
    i++;
  }
}

int main(void) {
  ft_print_comb2();
  return 0;
}

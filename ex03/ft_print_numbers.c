#include <unistd.h>
#include <sys/types.h> // often required or good practice for portability
#include <fcntl.h>     // required for open() to get the file descriptor

// すべての数字（0-9）を、昇順で、1行に表示する関数を作成してください。 プロトタイプ宣言は以下のようになります：
void ft_print_numbers(void);
void ft_putchar(char c) {
  write(1,&c,1);
  return;
}
void ft_putnbr(int n) {
  long nb = n;
  if (nb < 0) {
    ft_putchar('-');
    nb = -nb;
  }
  if (nb < 10) {
    ft_putchar(nb+'0');
    return;
  }
  ft_putnbr(nb/10);
  ft_putchar(nb%10+'0');
}

void ft_print_loop(int current, int max) {
  if (current > max) {
    return;
  }
  ft_putnbr(current);
  ft_print_loop(current+1,max);

}
void ft_print_numbers() {
  ft_print_loop(0,9);
}
int main(void) {
  ft_print_numbers();
  // ft_putnbr(-114);
  return 0;
}

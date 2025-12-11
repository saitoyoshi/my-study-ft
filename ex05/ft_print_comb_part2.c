#include <unistd.h>
#include <sys/types.h> // often required or good practice for portability
#include <fcntl.h>     // required for open() to get the file descriptor

void ft_putchar(char c) {
  write(1,&c,1);
}
void ft_commas(void) {
  ft_putchar(',');
  ft_putchar(' ');
}

void ft_print_comb(void) {
  int num[3];
  num[0] = num[1] = num[2] = '0';
  while (num[0] <= '7') {
    num[1] = num[0]+1;
    while (num[1] <= '8') {
      num[2] = num[1]+1;
      while (num[2] <= '9') {
        ft_putchar(num[0]);
        ft_putchar(num[1]);
        ft_putchar(num[2]);
        if (!(num[0] == '7' && num[1] == '8' && num[2] == '9')) {
          ft_commas();
        }
        num[2]++;
      }
      num[1]++;
    }
    num[0]++;
  }
  ft_putchar('\n');
}
int main(void) {
  ft_print_comb();
  return 0;
}

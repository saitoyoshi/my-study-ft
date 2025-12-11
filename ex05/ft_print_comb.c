#include <unistd.h>
#include <sys/types.h> // often required or good practice for portability
#include <fcntl.h>     // required for open() to get the file descriptor

void ft_putchar(char c) {
  write(1,&c,1);
}

void ft_putnbr(int n) {
  long nb = n;
  if (nb < 0) {
    ft_putchar('-');
    nb = -nb;
  }
  if (nb >= 10) {
    ft_putnbr(nb/10);
  }
  char c = nb%10+ '0';
  ft_putchar(c);
}

void ft_print_comb(void) {
  int i = 0;
  while (i <= 7) {
    int j = 1;
    while (j <= 8) {
      int k = 2;
      while (k <= 9) {
        int n = i*100+j*10+k;
        if (i == 0) {
          ft_putchar('0');
        }
        ft_putnbr(n);
        if (k != 9) {
          ft_putchar(',');
          // ft_putchar(' ');

        }
        k++;
      }
      j++;
    }
    i++;
  }
  ft_putchar('\n');
}
int main(void) {
  ft_print_comb();
  // ft_putnbr(3);
  return 0;
}

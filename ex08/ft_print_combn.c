#include <unistd.h>
//  課題: n個の数字の異なる組み合わせをすべて、昇順で表示する関数を作成してください


int isOK(int n) {
  int hit[10] = {0};
  int previous = 10;
  while (n != 0)
  {
    int k = n%10;
    if (previous > k) {
      previous = k;
    } else {
      return 0;
    }
    if (hit[k] == 0) {
      hit[k] = 1;
    } else {
      return 0;
    }
    n /= 10;
  }
  return 1;

}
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
  ft_putchar(nb%10+'0');
}
int ft_pow(int a, int b) {
  int n = 1;
  int cnt = 1;
  while (cnt <= b) {
    n *= a;
    cnt++;
  }
  return n;
}
//最後の数を求める　
int calc_lastnum(int n) {
  int cnt = 0;
  int r = 0;
  int loop_c = n;
  while (loop_c)
  {
    r += ft_pow(10,cnt)*(9-cnt);
    loop_c--;
    cnt++;
  }

  return r;

}

void ft_print_combn(int n) {
  if (n < 0 || n > 10) {
    return;
  }
  int border_padding;
  int limit = ft_pow(10,n);
  int target;
  if (n == 1) {
    target = 0;
    border_padding = 0;
  } else if (n == 2) {
    target = 1;
    border_padding = 10;
  } else {
    target = ft_pow(10,n-2);
    border_padding = ft_pow(10,n-1);
  }
  while (target < limit) {
    if (isOK(target)) {
      if (border_padding > target) {
        ft_putchar('0');
      }
      ft_putnbr(target);
      if (target != calc_lastnum(n)) {
        ft_putchar(',');
        ft_putchar(' ');

      }
    } else {
      // ft_putchar('.');
    }
    target++;
  }
  ft_putchar('\n');
}
int main(void) {
  ft_print_combn(5);
  // ft_putnbr(calc_lastnum(3));
  return 0;
}

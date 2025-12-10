#include <unistd.h>
#include <sys/types.h> // often required or good practice for portability
#include <fcntl.h>     // required for open() to get the file descriptor

void ft_putchar(char c) {
  write(1,&c,1);
}

int main() {
  ft_putchar('a');
  ft_putchar('b');
  ft_putchar('\n');
  return 0;
}

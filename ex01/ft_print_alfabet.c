#include <unistd.h>
#include <sys/types.h> // often required or good practice for portability
#include <fcntl.h>     // required for open() to get the file descriptor
#include <stdio.h>

void ft_print_alphabet(void);

void ft_print_alphabet(void) {
  for (int i = 'a'; i <= 'z'; i++) {
    putchar(i);
  }
}
int main(void) {
  ft_print_alphabet();
  return 0;
}

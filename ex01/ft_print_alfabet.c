#include <unistd.h>
#include <sys/types.h> // often required or good practice for portability
#include <fcntl.h>     // required for open() to get the file descriptor
#include <stdio.h>

void ft_print_alphabet(void);

void ft_print_alphabet(void) {
  char alfabet[] ="abcdefjhijklmnopqrstuvwxyz";
  for (int i = 0; i < sizeof(alfabet); i++) {
    write(1,alfabet+i,1);
  }
}
int main(void) {
  ft_print_alphabet();
  return 0;
}

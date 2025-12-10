#include <unistd.h>
#include <sys/types.h> // often required or good practice for portability
#include <fcntl.h>     // required for open() to get the file descriptor

// パラメータとして入力された整数の符号に応じて、'N' または 'P' を表示する関数を作成してください。もし n が負なら 'N' を表示します。もし n が正または0（null）なら 'P' を表示します。 プロトタイプ宣言は以下のようになります：
void ft_is_negative(int n);

void ft_is_negative(int n) {
  if (n < 0) {
    char c = 'N';
    write(1,&c,1);
  } else {
    char c = 'P';
    write(1,&c,1);
  }
}
int main(void) {
  ft_is_negative(100);
  ft_is_negative(-50);
  ft_is_negative(0);
  return 0;
}

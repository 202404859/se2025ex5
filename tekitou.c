#include <stdio.h>

int main() {
  int number;

  printf("好きな数字を入力してください: ");
  scanf("%d", &number);

  if (number % 2 == 0) {
    printf("%d は偶数です！\n", number);
  } else {
    printf("%d は奇数です！\n", number);
  }

  return 0;
}
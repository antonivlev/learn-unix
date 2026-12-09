#include <stdio.h>

int main()
{
  int arr[30] = {42, 43, 44};

  int a = 1;
  int b = 2;
  int c = 3;

  // int x = 34;
  int *p = &b;

  int x = 1 [p];

  // printf("%d, %p\n", x, p);
  printf("%d\n", arr[0]);
  // printf("%lu\n", sizeof(p));
}
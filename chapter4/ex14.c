/*
reverse input line one at a time

while (there is a line)
  reverse it
  print it

new tools:
  printf - print array of chars terminated by '\0'
*/
#include <stdio.h>

#define BUF_SIZE 10

#define forever for (;;)

// macros can have args
#define max(A, B) ((A) > (B) ? (A) : (B))

int readline(char buf[])
{
  int c, i;
  i = 0;

  while ((c = getchar()) != EOF && c != '\n')
  {
    buf[i] = c;
    ++i;
  }
  buf[i] = '\0';

  return i;
}

int get_null_index(char buf[])
{
  int i;
  forever
  {
    i++;
    if (buf[i] == '\0' || i >= BUF_SIZE)
    {
      return i;
    }
  }

  return i;
}

/*
[a b c d e 0 x x x]
[x x x e d c b a 0]
*/
void reverse(char buf[], int left, int right)
{
  if (left >= right)
  {
    return;
  }
  char temp;
  temp = buf[left];
  buf[left] = buf[right];
  buf[right] = temp;

  reverse(buf, left + 1, right - 1);
}

int main()
{
  int n;
  char line[BUF_SIZE];

  while ((n = readline(line)) != 0)
  {
    reverse(line, 0, get_null_index(line) - 1);
    printf("%s", line);
  }

  printf("done");
}
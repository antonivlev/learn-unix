#include <stdio.h>

void strcopy(char *s, char *d)
{
  int i = 0;

  while ((d[i] = s[i]) != '\0')
    i++;
}

int main()
{
  char msg[] = "a message";
  char msg2[] = "";

  printf("msg: '%s', msg2: '%s'\n", msg, msg2);
  strcopy(msg, msg2);
  printf("msg: '%s', msg2: '%s'\n", msg, msg2);
}

/*
prints:
msg: 'a message', msg2: ''
msg: ' message', msg2: 'a message'

why?
because in memory:
Address:   X+0   X+1   X+2   X+3   X+4   X+5   X+6   X+7   X+8   X+9   X+10
Before:   '\0'   'a'   ' '   'm'   'e'   's'   's'   'a'   'g'   'e'   '\0'
           ^      ^
          msg2   msg
*/

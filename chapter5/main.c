#include <stdio.h>

void strcopy(char *s, char *d)
{
  int i = 0;

  while ((d[i] = s[i]) != '\0')
    i++;
}

// copies s to the end of p (p must be big enough)
void string_cat(char *p, char *s)
{
  int len_s;
  for (len_s = 0; *s != '\0'; s++, len_s++)
    ;

  while (*p != '\0')
  {
    p++;
  }
  p -= len_s;
  s -= len_s;

  while (*s != '\0')
  {
    *p = *s;
    p++;
    s++;
  }
}

void check_memory(char *s)
{
  int i;
  s -= 20;
  for (i = 0; i < 40; i++, s++)
  {
    printf("%p: '%c', %d\n", s, *s, *s);
  }
}

int main()
{
  char msg[] = "a message";
  char msg2[] = "something else";

  printf("", msg2);

  check_memory(msg);

  // printf("msg: '%s', msg2: '%s'\n", msg, msg2);
  // strcopy(msg, msg2);
  // printf("msg: '%s', msg2: '%s'\n", msg, msg2);

  // char prefix[] = "goodxxxx";
  // char suffix[] = " day";
  // string_cat(prefix, suffix);

  // printf("result: '%s'\n", prefix);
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

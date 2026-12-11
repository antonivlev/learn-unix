#define ALLOCSIZE 10000

/*
_ _ _ _ _ _ ... _ _
p

alloc(n) -> p1
_ ... _ [_ _ _ _ _] _
        p1          p

afree(p3) -> ()
_ ... _ _ ..... _ _ _ _
      p1       p3     p

_ ... _ _ _ _ _ _
                p

NOTE: very simple, afree is LIFO, order must be:

p1 = alloc(n)
p2 = alloc(n2)
p3 = alloc(n3)

afree(p3)
afree(p2)
afree(p1)
                */

static char allocbuf[ALLOCSIZE];
// points to free space
static char *p = allocbuf;

char *alloc(int n)
{
  if (allocbuf + ALLOCSIZE - p >= n) // if fits
  {
    p += n;
    return p - n; // old p
  }
  return 0;
}

char afree(char *some_p)
{
  p = some_p;
}
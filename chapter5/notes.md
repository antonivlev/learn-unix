# Pointers and arrays

```c
// has to return two things
// output and EOF
getint(* int) ---> EOF or 0
```

## arrays

```c
int a[10]
```

`a` is the _address_ of first memory cell
`a` is 0x161234
`a[0]` is `*a` is the _content_ of first memory cell

note: 'a' is not a variable. 'a++' is illegal. But:

```c
int strlen(char *p) {
  p++; // this is ok, because 'p' is a private copy of the pointer.
       // p is a variable.
}
```

## pointer arithmetic

```c
char *p_char;
int *p_int;
```

### pointer data type matters:

`p_char + 1` adds 1 byte (length of char) to address
`p_int + 1` adds 4 bytes (length of int) to address

## Strings?

Normal vs read-only memory:

```c
// eq to: {'a', ' ', 'm', ... '\0'}, initilised as an array
char msg[] = "a message";

// pointer to read only memory, so any writes would fail
char *pmsg = "a message";
```

Copying

```c
char a[] = "here";
char b[];

// copies pointer only, not real copy
b = a;
```

Recall chapter 2:

```c
p = 5;
(++p) // is 5
(p++) // is 6
```

if `p` points to top of stack

```c
*p++ = val // push val
val = *--p // pop val
```

## Pointers to pointers

read lines, then print them out, sorted

- keep an array of pointers to the lines
- reorder that array as needed

## multi-dim arrays

```c
int a[10][20]
// [ ... ][ ... ]...
// 10 blocks, 20 spaces each have been initialised

int *a[10]
// 10 pointers have been allocated, nothing has been initialised
// can have different widths
// a[n] can have any width
```

## command line args

```c
int main(int argc, char *argv[]) {
  // ++argv to walk throgh args
  // --argc to keep track of how many there are
}
```

`argv` is argument vector: array of pointers to strings
Linux convenstion: arg with `-` is optional, e.g. `find -x -n pattern`

## pointers to functions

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

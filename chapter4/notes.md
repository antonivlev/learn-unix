## Functions

hide functionality
function to find pattern in a string

- see `str.c` for an interesting use of `for` loop

function returning `double`, declare in main

external (global) variables

- reverse Polish calculator
- `(1 + 2) * (3 + 4) = 1 2 + 3 4 + *`
- use a global var for stack and stack pointer, `push(x)`, `pop()` functions. push operands. when operation, apply to top 2 operands.

splitting program into several files: header files contain declarations only

- `static int sp = 0;` static makes `sp` will be visible only in that file

vars defined in `{...}`

initialisation

- char p[] = "ouold"
- char p[] = { 'p', ... '\0' }

## C preprocessor

`#include <filename>` replaced by contents of `filename`

`#define name replacement`

`#define name(ARG) replacement` macros can have args

`#define name(expr) #expr` expr becomes quoted string "expr"

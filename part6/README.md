# Part 6: Headers and Modular Code

## Source

- `main.c`
- `calc.h`
- `add.h`
- `sub.h`
- `mult.h`
- `div.h`
- `mod.h`
- `note.txt`

## Concepts

This part introduces separating public calculator declarations from implementation:

- `main.c` calls arithmetic functions.
- Header files describe declarations.
- Separate files implement functions.

## Intended module layout

For maintainable C code:

```text
calculator.h       public declarations
calculator.c       implementation
main.c             application entry point
```

Or use four operations as one module:

```text
calc.h             public declarations
calc.c             implementations
main.c             application entry point
```

Do not put implementation definitions inside multiple headers that may be included together.

## Current header issue

`calc.h` begins with:

```c
#indef CALC_H
```

The correct include guard is:

```c
#ifndef CALC_H
#define CALC_H
/* declarations */
#endif
```

## Function name issue

`div` can collide with declarations in `<stdlib.h>`, which exposes a standard `div` function. Prefer descriptive names such as:

```c
int calculator_add(int a, int b);
int calculator_subtract(int a, int b);
int calculator_multiply(int a, int b);
int calculator_divide(int a, int b);
int calculator_modulo(int a, int b);
```

## Safer implementation

```c
int calculator_divide(int a, int b) {
    if (b == 0) {
        return 0;
    }
    return a / b;
}
```

Returning `0` hides failure. A senior implementation would return an error status and receive the quotient through an output parameter, or print a clear invalid-input message.

## Recommended build layout

Rename or create source files:

```text
calculator.h
calculator.c
main.c
```

Then build:

```sh
gcc -std=c11 -Wall -Wextra -pedantic main.c calculator.c -o calculator
./calculator
```

Because the current files define functions in `.h` files and contain include/declaration defects, this part requires cleanup before it has a reliable modular build.

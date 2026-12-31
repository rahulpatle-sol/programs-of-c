# Part 1: Variables, Constants, and Data Types

## Source

- `file01.c`

## Concepts

This example demonstrates:

- Declaring and assigning `int`, `float`, and `char` variables
- Printing values with `printf`
- Creating read-only values with `const`
- Integer, floating-point, and character representations

## Example source

```c
int a = 100;
const float pi = 3.14;
float sum = 34.56;
char nup = 'r';
```

`const` prevents reassignment through that name, although it is not an immutable runtime object in every C context.

## Important note

The line `char nupm='rt';` is not a normal one-character literal. Use:

```c
char first = 'r';
char second = 't';
```

For the text `"rt"`, use a character array or string:

```c
char text[] = "rt";
```

## Compile and run

```sh
gcc file01.c -o file01
./file01
```

On Windows MSVC:

```bat
cl /W4 file01.c
file01.exe
```

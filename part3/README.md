# Part 3: Arrays, Strings, Control Flow, Functions, Memory, and Structures

## Source files

| File | Topic |
|---|---|
| `arrays.c` | Fixed-size arrays |
| `arrays_str.c` | Array iteration, C strings, and `fgets` |
| `controls.c` | `if`/`else` and `switch` |
| `loops.c` | `for`, `while`, `do-while`, and nested loops |
| `functions.c` | Function declarations, parameters, returns, and helper functions |
| `dyArr.c` | `malloc`, `realloc`, arrays, and multidimensional storage |
| `mem.c` | Dynamic allocation basics |
| `struct.c` | Structures and dynamic growth |

## Arrays

An array stores elements of one type in contiguous storage:

```c
int values[7] = {1, 2, 3, 4, 5, 6, 7};
```

Indices start at zero. A loop must stay between `0` and `size - 1`.

## Strings

C strings are character arrays ending with `'\0'`:

```c
char name[] = "Rahul";
```

Use `fgets` with a buffer size and remove the input newline when needed.

## Conditions

Use `if`/`else` for general conditions and `switch` for selecting among discrete values. Every `switch` branch should usually end with `break`, unless fallthrough is deliberate.

## Loops

- `for`: initialize, test, and update in one structure
- `while`: test before each iteration
- `do-while`: execute once before testing
- Nested loops: one loop executes the full cycle of an inner loop

## Functions

A function declaration describes name, parameter types, and return type:

```c
int add(int a, int b);
```

The definition contains the implementation. Small functions make behavior easier to test.

## Dynamic memory

`malloc` requests storage, `calloc` initializes storage to zero, and `realloc` changes allocation size. Every successful allocation must be checked and freed.

```c
int *values = malloc(count * sizeof *values);
if (values == NULL) {
    return 1;
}
free(values);
```

## Structures

`typedef struct` defines a named collection of fields:

```c
typedef struct {
    char name[30];
    int roll_no;
    int marks;
} Student;
```

`struct.c` grows a structure array as input is received and demonstrates ownership and `realloc`.

## Known review issues

- `arrays.c` prints the array expression rather than each element.
- `controls.c` has duplicate green checks and unreachable yellow logic.
- `loops.c` contains 10,000+ nested-loop iterations and can produce excessive output.
- `dyArr.c` allocates and does not free the final flat array `a`.
- `mem.c` must check `r` rather than `p`, must not read `p` after it has been freed, and must free `r` instead of `p`.

## Compile examples

```sh
gcc arrays.c -o arrays
gcc arrays_str.c -o arrays_str
gcc controls.c -o controls
gcc loops.c -o loops
gcc functions.c -o functions
gcc dyArr.c -o dyArr
gcc mem.c -o mem
gcc struct.c -o struct
```

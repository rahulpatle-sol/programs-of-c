# Senior Developer Guide

## Purpose

This guide is the engineering companion to the repository's learning examples. It explains the C concepts, review standards, build behavior, debugging approach, and recommended modernization of the codebase.

## Codebase at a glance

The repository progresses from language fundamentals to a small reusable-module example:

```text
part1 -> type and variable basics
part2 -> operators and expressions
part3 -> control flow, arrays, strings, functions, heap memory, structures
part4 -> pointer indirection and pointer arithmetic
part5 -> file streams
part6 -> header prototypes and modular calculator operations
```

This is a learning repository, not a production library. Examples often favor demonstrations over robust design.

## C mental model

### Values and storage

A variable reserves storage and has a type. The type determines the size, interpretation, and valid operations for the value. An uninitialized local variable has indeterminate value; never read it before assignment.

### Scope and lifetime

- Automatic variables exist while control remains in their block.
- Static storage lasts for the program lifetime.
- Heap storage lasts until explicitly freed.
- A pointer must not be used after its target storage is invalid.

### Undefined behavior

Undefined behavior has no guaranteed result. Common risks include:

- Reading uninitialized memory
- Dereferencing `NULL`
- Dereferencing a dangling pointer
- Buffer overflow
- Out-of-bounds array access
- Integer overflow
- Dividing by zero
- Multiple or mismatched `free` calls

## Ownership and memory rules

For heap memory, follow explicit ownership:

1. The allocating function owns a pointer result.
2. Check allocation failure.
3. Record exactly who frees the pointer.
4. Free at one normal exit path and one failure path.
5. Set the pointer to `NULL` after `free` if reuse is possible.
6. Never free stack storage.

Prefer RAII-like patterns when available, but C requires discipline because the language has no automatic object lifetime.

## Pointer rules

- `T *p` points to a `T`.
- `&x` obtains the address of `x`.
- `*p` obtains or modifies the object at `p`.
- `p[n]` is equivalent to `*(p + n)`.
- Pointer arithmetic is valid only inside the original array allocation.
- `NULL` means no valid object, not a default or uninitialized value.
- Pointer-to-pointer is useful for returning or modifying an allocated pointer.

Printed pointer values with `%p` should be converted through `void *`; modern format implementations expect the address representation.

## Arrays, strings, and bounds

An array name is often converted to a pointer to its first element. This is convenient but does not carry an array length.

Rules:

- Pass length separately when passing arrays to functions.
- Use `fgets` and bounded format specifiers for user input.
- Reserve space for the string terminator.
- Never pass a freed or out-of-bounds buffer.
- Prefer `snprintf`, `strnlen`, and explicit lengths for safety-sensitive code.

## Dynamic arrays

Use a struct for scalable dynamic data:

```c
typedef struct {
    int *items;
    size_t length;
    size_t capacity;
} IntList;
```

For `realloc`, always allocate into a temporary pointer first:

```c
int *next = realloc(items, new_size);
if (next == NULL) {
    /* retain items, report failure */
}
items = next;
```

This avoids losing the original pointer when allocation fails.

## Header and module design

A header should generally contain:

- Include guard
- Public type definitions
- Public function declarations
- Public constants or macros

A `.c` file should contain the implementation.

Example:

```c
/* calculator.h */
#ifndef CALCULATOR_H
#define CALCULATOR_H

int calculator_add(int a, int b);

#endif
```

```c
/* calculator.c */
#include "calculator.h"

int calculator_add(int a, int b) {
    return a + b;
}
```

Avoid implementation code in headers unless the file is an intentional, documented inline-only header.

## Error handling

Use a consistent policy:

- Allocation failure: release owned resources and return an error status.
- File-open failure: print or return a meaningful diagnostic.
- Invalid user input: explain the format and allow recovery.
- Division by zero: validate before dividing.
- Buffer overflow: prove bounds or reject input.

Do not use `assert` for user-controlled errors. Assertions are useful for internal invariants.

## Build quality

Use warnings and a baseline sanitizing build while developing:

```sh
gcc -std=c11 -Wall -Wextra -Wpedantic -Wconversion -Werror=implicit-function-declaration example.c -o example
```

When supported, run memory diagnostics:

```sh
gcc -std=c11 -Wall -Wextra -g -fsanitize=address,undefined example.c -o example
./example
```

AddressSanitizer support varies on Windows. MSVC users should enable warnings and run the Visual Studio debugger.

## Debugging workflow

1. Reproduce with the smallest input.
2. Enable compiler warnings.
3. Read the first compiler or sanitizer error.
4. Confirm which pointer owns the memory.
5. Inspect control flow and loop bounds.
6. Add assertions or temporary traces only where they clarify state.
7. Run a clean rebuild after fixing.
8. Remove debugging output.

## Source review findings

### Part 1

- `char nupm = 'rt';` uses a multi-character character constant; use `"rt"` only for a string, or a single-character `char`.
- Separate `printf` calls would make output easier to verify.

### Part 2

- The XOR line `h ^` is incomplete and must be `h ^ j`.
- `main` lacks an explicit `return 0;`.
- Assignment and increment examples should state the before/after value.
- Integer division and floating division must be distinguished.

### Part 3

- `arrays.c` prints the array address through an incorrect likely interpretation of `printf`; loop over indices to print elements.
- `controls.c` contains two green branches and an unreachable yellow branch.
- `dyArr.c` should free every allocation, including the multidimensional flat buffer.
- `mem.c` dereferences `p` before a successful-allocation check and confuses `p` with `r`; it also initializes a freed pointer incorrectly.
- `struct.c` is the strongest example of dynamic growth and demonstrates temporary `realloc` correctly.

### Part 4

- Pointer addresses are implementation-format data and can be printed with `%p`.
- Pointer arithmetic should be demonstrated with array bounds.
- `ptr4` is `NULL` and there is no dereference, so it is safe but not useful.

### Part 5

- File I/O is straightforward, but `fopen("data.txt", "w")` depends on the process working directory.
- The read buffer should match the expected line length or be expanded.
- Check `fclose` where it is important to detect flush errors.

### Part 6

- `calc.h` should begin with `#ifndef CALC_H`, not `#indef`.
- `div` is a poor public name because it can conflict with standard library declarations.
- Rename arithmetic functions with a module prefix, such as `calculator_add`.
- Put implementations in `.c` files and only declarations in `.h` files.
- Validate zero division and overflow before arithmetic.

## Modernization plan

1. Rename source files and folders with consistent, descriptive names.
2. Remove executable and object files from source control.
3. Add `.gitignore` entries for `*.o`, `*.obj`, `*.exe`, and debugger output.
4. Compile each example independently with warnings enabled.
5. Fix known syntax and undefined-behavior issues.
6. Add focused tests for parsing, arithmetic, memory growth, and file I/O.
7. Introduce a build system such as CMake.
8. Use CI to compile warnings and run tests on Linux and Windows.

## Definition of done

A completed C example should:

- Compile with strict warnings
- Return an error status on failure
- Avoid out-of-bounds access
- Check allocation and file operations
- Avoid memory leaks
- Use clear names and short functions
- Produce deterministic output
- Include the exact build command
- Describe the concept being demonstrated

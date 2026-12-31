# C Programming Learning Repository

This repository is a progressive collection of C language examples, organized as six parts from basic variables through modular header files.

## Table of contents

- [Repository map](#repository-map)
- [Learning path](#learning-path)
- [Prerequisites](#prerequisites)
- [Getting started](#getting-started)
- [Build and run examples](#build-and-run-examples)
- [Concept index](#concept-index)
- [Build products](#build-products)
- [Repository conventions](#repository-conventions)
- [Known source-status caveats](#known-source-status-caveats)
- [Suggested exercises](#suggested-exercises)
- [Troubleshooting](#troubleshooting)
- [Senior developer guide](#senior-developer-guide)

## Repository map

| Part | Folder | Topics |
|---|---|---|
| 1 | [part1](./part1/) | Variables, constants, and fundamental data types |
| 2 | [part2](./part2/) | Arithmetic, assignment, relational, logical, and bitwise operators |
| 3 | [part3](./part3/) | Arrays, strings, conditions, loops, functions, dynamic memory, structures |
| 4 | [part4](./part4/) | Pointers, pointer-to-pointer, and pointer arithmetic |
| 5 | [part5](./part5/) | File I/O and text-file handling |
| 6 | [part6](./part6/) | Header files, function declarations, and a modular calculator |

## Learning path

1. Start with `part1` to understand declarations and values.
2. Practice expression evaluation in `part2`.
3. Study control flow and data organization in `part3`.
4. Build a pointer mental model in `part4`.
5. Add persistent storage with `part5`.
6. Finish with the modular function layout in `part6`.

Read each folder's [README](./part1/README.md), [README](./part2/README.md), [README](./part3/README.md), [README](./part4/README.md), [README](./part5/README.md), and [README](./part6/README.md).

## Prerequisites

- A C compiler, such as GCC, Clang, or Microsoft Visual C++
- A terminal
- A text editor or IDE
- Basic knowledge of a shell and command-line compilation

## Getting started

Clone or download the repository, then open the repository root in a terminal.

```sh
cd "d:\c source code\New folder"
dir
```

On Git Bash or Linux-style shells:

```sh
cd "d:/c source code/New folder"
ls
```

Select one source file and compile it before moving to the next example. This keeps compiler errors easy to identify and makes learning easier to evaluate.

### Recommended compiler flags

For GCC or Clang, start with strict warnings:

```sh
gcc -std=c11 -Wall -Wextra -Wpedantic -g file.c -o file
```

For MSVC, use:

```bat
cl /nologo /std:c11 /W4 /Zi file.c /Fe:file.exe
```

Run the compiler from the directory that contains the source file unless the README says otherwise.

## Build and run examples

Open a terminal in the repository root.

### GCC or Clang

```sh
gcc part1/file01.c -o part1/file01
./part1/file01
```

For a source file that includes local headers, compile from the folder containing those headers:

```sh
cd part6
gcc main.c add.h sub.h mult.h div.h mod.h calc.h -o main
./main
```

The more common and correct header-based build is:

```sh
gcc main.c add.h sub.h mult.h div.h mod.h -o main
```

However, headers that end in `.h` are not normally passed as source files. The preferred fix is to split implementation into `.c` files and compile:

```sh
gcc main.c add.c sub.c mult.c div.c mod.c -o main
```

`add.h`, `sub.h`, and the other files currently contain implementations, not only declarations. Renaming or replacing them is a recommended improvement.

### Microsoft Visual C++

Open a Developer Command Prompt for Visual Studio and compile one example at a time:

```bat
cl /W4 /std:c11 part1\file01.c /Fe:part1\file01.exe
```

Use `/Wall` only for exploratory diagnostics; `/W4` is a practical balance for normal development.

## Concept index

### Variables and types

C variables require a declared type and storage location. The important types demonstrated here are:

| Type | Typical purpose | Format specifier |
|---|---|---|
| `int` | Whole numbers | `%d` |
| `unsigned int` | Non-negative whole numbers | `%u` |
| `float` | Single-precision decimal values | `%f` |
| `double` | Double-precision decimal values | `%lf` for input, `%f` for output |
| `char` | One character | `%c` |
| `char[]` | C string | `%s` |
| `FILE *` | Open file stream | Usually not printed |

The exact size of a C type may vary by platform. Use `sizeof` when allocation or storage size depends on the implementation.

### Operators

Operators combine values or change storage:

- Arithmetic operators calculate numeric results.
- Assignment operators store or update values.
- Increment and decrement operators change a value by one.
- Relational operators compare values.
- Logical operators combine conditions.
- Bitwise operators manipulate binary representation.
- The comma operator can evaluate expressions in sequence, but it is usually less clear than separate statements.

Always be clear about operator precedence. Parentheses are encouraged when an expression could be interpreted in more than one way.

### Arrays and strings

An array contains elements in contiguous storage. C does not store array length in an array variable.

```c
int values[] = {10, 20, 30};
size_t count = sizeof values / sizeof values[0];

for (size_t i = 0; i < count; i++) {
    printf("%d\n", values[i]);
}
```

A string is a character array ending with `'\0'`. Its physical array size must include this terminator.

### Control flow

Control-flow statements decide whether code runs and how many times it runs:

- `if`, `else if`, and `else` make condition-based decisions.
- `switch` selects among constant values.
- `for` is useful when a count or range is known.
- `while` tests before repetition.
- `do-while` repeats at least once.
- `break` exits a loop or `switch`.
- `continue` skips the remaining statements in the current loop iteration.

### Functions

A useful C function should have:

1. A clear purpose
2. Descriptive input names
3. A meaningful return value
4. Explicit failure behavior
5. Limited side effects
6. Minimal and stable ownership rules

Use function declarations in headers and definitions in source files.

### Pointers

Pointers store addresses. Common pointer operations include:

```c
int value = 42;
int *address = &value;

printf("%d\n", *address);
*address = 50;
```

Before dereferencing a pointer, ensure that it is not `NULL`, is not dangling, and points to valid storage.

### Dynamic memory

Dynamic memory is requested at runtime:

```c
int *items = malloc(10 * sizeof *items);

if (items == NULL) {
    return 1;
}

/* Use items. */
free(items);
items = NULL;
```

Use `calloc` for zero-initialized arrays and `realloc` to resize allocations. With `realloc`, store the result in a temporary pointer to avoid losing the original allocation on failure.

### Structures

A structure combines related fields:

```c
typedef struct {
    char name[30];
    int roll_no;
    int marks;
} Student;
```

Structures are useful for modeling records, grouping data passed between functions, and building dynamic arrays.

### File I/O

File I/O connects a program to persistent text or binary storage:

```c
FILE *file = fopen("data.txt", "r");
if (file == NULL) {
    return 1;
}

/* Read or write. */
fclose(file);
```

Always close files that are successfully opened, and guard every file operation against failure.

### Header and source organization

A source module commonly uses two files:

```text
module.h    declarations and public types
module.c    implementation
main.c      application entry point
```

A header should have an include guard and should not normally define state or implementations.

## Build products

Many folders contain `.exe` and `.o` build artifacts from a prior session. These are generated files and should not be committed. The source of truth is the `.c` and `.h` text.

Typical generated files include:

| Extension | Purpose |
|---|---|
| `.exe` | Windows executable |
| `.o` / `.obj` | Compiled object file |
| `.pdb` | MSVC debugging information |
| `.ilk` | MSVC incremental linker data |

Before publishing changes, remove build products unless the repository intentionally distributes prebuilt binaries.

## Repository conventions

- Include `<stdio.h>` for standard input/output.
- Include standard library headers for the APIs used.
- Check allocation and file-open failures before dereferencing or writing.
- Initialize pointers and set freed pointers to `NULL`.
- Use `const` for values that must not change.
- Use descriptive names rather than single-letter names in production code.
- Separate declarations (`.h`) from definitions (`.c`) when creating reusable modules.

## Known source-status caveats

This repository is primarily educational and contains unfinished or defective examples:

- `part2/opertatins.c` has a malformed bitwise XOR expression.
- `part3/mem.c` reads memory before confirming a `malloc` result and also performs several incorrect `calloc` checks/pointer operations.
- `part3/dyArr.c` allocates `a` but does not free it.
- `part3/controls.c` has unreachable/duplicate branches.
- `part6/calc.h` contains the typo `#indef`.
- `part6` defines `div` in headers and also includes names that may collide with C library declarations.

See [SENIOR_DEVELOPER_GUIDE.md](./SENIOR_DEVELOPER_GUIDE.md) for review guidance and corrective patterns.

## Suggested exercises

### Beginner

1. Compile and run every source file independently.
2. Explain the output of each `printf` statement before changing the code.
3. Replace the hard-coded values in `part1` with keyboard input.
4. Build a short relational or logical-expression table and compare it with C output.
5. Use one array loop to print every element instead of printing the array variable.

### Intermediate

1. Replace duplicate and unreachable conditions in `part3/controls.c`.
2. Add bounds checks to every array example.
3. Rewrite `part3/mem.c` with allocation checks on the correct pointer.
4. Capture `part5/data.txt` through an executable-independent file path.
5. Rework `part6` to use a real `.h` declaration and `.c` implementation.
6. Add divide-by-zero and overflow behavior to the calculator.

### Advanced

1. Introduce a CMake build that compiles each example or a selected target.
2. Add unit tests for arithmetic, arrays, structures, and file handling.
3. Run AddressSanitizer and UndefinedBehaviorSanitizer builds where supported.
4. Replace fixed array limits with explicit capacity and length fields.
5. Define and enforce a consistent error return policy.
6. Remove or migrate every generated executable and object file.

## Build matrix

Use this table to choose a baseline validation command.

| Goal | GCC or Clang | MSVC |
|---|---|---|
| Compile one beginner example | `gcc -std=c11 -Wall -Wextra -Wpedantic file.c -o file` | `cl /nologo /std:c11 /W4 file.c /Fe:file.exe` |
| Add debug information | `gcc -g ... file.c -o file` | `cl /Zi ... file.c /Fe:file.exe` |
| Enable sanitizers | `gcc -g -fsanitize=address,undefined file.c -o file` | Use Visual Studio Diagnostics and AddressSanitizer support |
| Build all part 6 sources | Create separate `.c` implementations before compiling | Create a project or compile the source list together |

Sanitizers are development aids. A clean sanitizer run is useful, but it does not replace code review or compiler warnings.

## Recommended review checklist

Before accepting a change:

- [ ] The source compiles in C11 mode with warnings enabled.
- [ ] Every return value used by the program is checked.
- [ ] Every allocation is checked and freed by the documented owner.
- [ ] No pointer is dereferenced before a `NULL` check.
- [ ] Every array access is inside its bounds.
- [ ] String buffers include space for `'\0'`.
- [ ] File descriptors are closed on success and failure paths.
- [ ] Integer, pointer, and file operations have no undefined behavior.
- [ ] Public function names describe their module and behavior.
- [ ] Headers contain declarations and include guards, not unrelated implementation.
- [ ] Generated `.exe`, `.o`, and debugger files are not committed.
- [ ] The README build command is accurate.

## Troubleshooting

### `gcc` is not recognized

GCC may not be installed or may not be on `PATH`.

1. Install GCC or Clang.
2. Restart the terminal.
3. Confirm the executable:

   ```bat
   gcc --version
   ```

MSVC users should use a Developer Command Prompt for Visual Studio.

### `undefined reference` or unresolved function

The function is likely declared but not included in the build. Compile every implementation `.c` file that belongs to the program:

```sh
gcc main.c module.c -o program
```

Do not assume that an included header adds implementation code to the executable.

### `multiple definition`

This usually means implementation code was placed in a header and included by more than one `.c` file. Move each function body to exactly one `.c` implementation file.

### `segmentation fault` or access violation

Common causes include:

- Dereferencing `NULL`
- Reading or writing beyond an array
- Using memory after `free`
- Reading an uninitialized pointer
- Returning a pointer to stack storage

Start with the smallest input, enable debugging symbols, and run the failing statement in a debugger or sanitizer build.

### File not found

Check the process working directory. If the program is run from the repository root, a path such as `data.txt` does not refer to `part5/data.txt`.

Use a command that runs from the correct folder:

```sh
cd part5
./file
```

For reusable applications, accept a file path as a command-line argument instead of relying on the current folder.

### Header include guard errors

Use this pattern:

```c
#ifndef MODULE_H
#define MODULE_H

/* declarations */

#endif
```

Ensure the guard name is unique to the header.

## Senior developer guide

The [Senior Developer Guide](./SENIOR_DEVELOPER_GUIDE.md) provides the detailed engineering perspective:

- C storage and lifetime model
- Undefined behavior
- Ownership rules
- Pointer and array safety
- Dynamic memory growth
- Header design
- Error handling
- Warning and sanitizer builds
- Debugging workflow
- File-by-file review findings
- Modernization plan

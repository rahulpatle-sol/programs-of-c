# Part 2: Operators

## Source

- `opertatins.c`

## Concepts

This example covers:

- Arithmetic: `+`, `-`, `*`, `/`, `%`
- Assignment: `=`, `+=`, `-=`, `*=`
- Increment/decrement: `++`, `--`
- Relational: `==`, `!=`, `<`, `>`
- Logical: `&&`, `||`, `!`
- Bitwise: `&`, `|`, `^`, `<<`, `>>`

## Integer versus floating-point division

The source uses a cast for a floating-point result:

```c
double result = (double)a / b;
```

Without that cast, integer operands are divided using integer division.

## Prefix and postfix increment

```c
int i = 89;
int before = i++;
int after = ++i;
```

`i++` yields the original value and then increments `i`. `++i` increments first and then yields the result.

## Known compile defect

The XOR statement is incomplete:

```c
printf("a ^ b = %u\n", h ^ );
```

Correct it to:

```c
printf("h ^ j = %u\n", h ^ j);
```

Add `return 0;` at the end of `main`.

## Compile and run

After fixing the XOR expression:

```sh
gcc opertatins.c -o opertatins
./opertatins
```

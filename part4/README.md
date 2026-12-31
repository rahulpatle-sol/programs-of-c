# Part 4: Pointers

## Source

- `point.c`

## Concepts

This example demonstrates:

- Taking an address with `&`
- Reading a pointed-to value with `*`
- Multiple levels of indirection
- `NULL` pointers
- Pointer arithmetic
- Arrays and pointer relationship

## Pointer levels

```c
int x = 10;
int *p = &x;
int **pp = &p;
int ***ppp = &pp;
```

| Expression | Meaning |
|---|---|
| `p` | Address stored in `p` |
| `*p` | `int` object at that address |
| `pp` | Address of pointer `p` |
| `*pp` | Pointer `p` |
| `**pp` | `int` value `x` |

## Pointer arithmetic

For an array:

```c
int arr[5] = {1, 2, 3, 4, 5};
int *p = arr;
p = p + 2;
```

The pointer now refers to `arr[2]`, because pointer arithmetic uses element size rather than raw bytes.

## Safety rules

- Never dereference `NULL`.
- Do not dereference pointers after their object lifetime ends.
- Keep pointers within an array's bounds.
- Do not compare unrelated pointers with relational operators.
- Print addresses with `%p` and pass `void *`.

## Compile and run

```sh
gcc point.c -o point
./point
```

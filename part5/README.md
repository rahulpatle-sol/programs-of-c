# Part 5: File Handling

## Source and data

- `file.c`
- `data.txt`

## Concepts

The example demonstrates:

- Opening a text file with `fopen`
- Writing with `fprintf`
- Reading with `fgets`
- Closing a stream with `fclose`
- Handling open failures

## Open modes

| Mode | Purpose |
|---|---|
| `"r"` | Read an existing file |
| `"w"` | Create or truncate a file for writing |
| `"a"` | Append to a file |
| `"r+"` | Read and write |

Opening with `"w"` deletes the existing contents of a file. Use `"a"` for append behavior.

## Working-directory behavior

This example opens `data.txt` by a relative path:

```c
FILE *fp = fopen("data.txt", "w");
```

The file is resolved relative to the process working directory, not necessarily the source-file folder. Run the executable from `part5` or use a project-relative absolute path for predictable behavior.

## Compile and run

```sh
cd part5
gcc file.c -o file
./file
```

After execution, `data.txt` contains:

```text
rahul is teaching the c programs
```

## Production recommendations

- Verify the return value from both read and write operations.
- Use a sufficiently large and clearly sized buffer.
- Check `fclose` when write failures are important.
- Close every stream on both success and failure paths.
- Avoid assuming that text input will fit in a fixed array.

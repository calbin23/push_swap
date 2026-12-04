*This project has been created as part of the 42 curriculum by `calbin`.*

# libft

## Description

**libft** is the first project of the 42 common core. The goal is to re-implement a set of standard C library functions, add a few useful utility functions, and build them into a static library (`libft.a`) that can be reused in all future 42 projects.

The project is about understanding how these functions work under the hood: memory management, pointer arithmetic, string handling, edge cases and undefined behavior. It also introduces writing a `Makefile` and respecting the 42 Norm.

The library is split into three parts:

### Part 1 - Libc functions

Re-implementations of standard functions, with the same prototypes and behavior as the originals (prefixed with `ft_`).

| Category | Functions |
|----------|-----------|
| Character checks | `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint` |
| Character conversion | `ft_toupper`, `ft_tolower` |
| String | `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup` |
| Memory | `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc` |
| Conversion | `ft_atoi` |

### Part 2 - Additional functions

Functions that are not in the libc, or that exist in a different form.

| Function | Description |
|----------|-------------|
| `ft_substr` | Extracts a substring from a string. |
| `ft_strjoin` | Concatenates two strings into a new one. |
| `ft_strtrim` | Trims a set of characters from the start and end of a string. |
| `ft_split` | Splits a string into an array of strings using a delimiter. |
| `ft_itoa` | Converts an integer to a string. |
| `ft_strmapi` | Applies a function to each character, returning a new string. |
| `ft_striteri` | Applies a function to each character (with its index) in place. |
| `ft_putchar_fd` | Writes a character to a file descriptor. |
| `ft_putstr_fd` | Writes a string to a file descriptor. |
| `ft_putendl_fd` | Writes a string followed by a newline to a file descriptor. |
| `ft_putnbr_fd` | Writes an integer to a file descriptor. |

### Part 3 - Linked lists

Functions to manipulate linked lists using the following structure:

```c
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
}   t_list;
```

| Function | Description |
|----------|-------------|
| `ft_lstnew` | Creates a new node. |
| `ft_lstadd_front` | Adds a node at the beginning of the list. |
| `ft_lstsize` | Counts the nodes in the list. |
| `ft_lstlast` | Returns the last node of the list. |
| `ft_lstadd_back` | Adds a node at the end of the list. |
| `ft_lstdelone` | Frees a single node using a delete function. |
| `ft_lstclear` | Deletes and frees a node and all the nodes after it. |
| `ft_lstiter` | Applies a function to the content of each node. |
| `ft_lstmap` | Creates a new list by applying a function to each node. |

## Instructions

### Requirements

- A C compiler (`cc`, `gcc` or `clang`)
- `make`
- A Unix-like environment (Linux or macOS)

### Compilation

To compile run:

```bash
make
```

Other Makefile rules:

| Rule | Effect |
|------|--------|
| `make` / `make all` | Builds `libft.a`. |
| `make clean` | Removes object files. |
| `make fclean` | Removes object files and `libft.a`. |
| `make re` | Runs `fclean` then `all`. |

The project is compiled with `-Wall -Wextra -Werror`.

### Usage

Include the header in your source file:

```c
#include "libft.h"
```

Example:

```c
// main.c
#include "libft.h"

int main(void)
{
    char    *str;

    str = ft_strjoin("Hello, ", "42!");
    ft_putendl_fd(str, 1);
    free(str);
    return (0);
}
```

Then compile your program and link it against the library:

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o my_program
```

- `cc` calls the C compiler.
- `main.c` is the source file being compiled.
- `-L.` tells the compiler to look for libraries in the current directory (`.`).
- `-lft` links against `libft.a` (the compiler automatically prepends `lib` and appends `.a`).
- `-o my_program` names the final compiled executable file `my_program`.

To execute the compiled program, run:
```bash
./my_program
```

### Testing

You can test the library with your own `main.c` or with community testers such as:

- [WaRtr0/francinette-image](https://github.com/WaRtr0/francinette-image)
- [wassim349/lbft-tester](https://github.com/wassim349/lbft-tester)

## Project structure

```
libft/
├── Makefile
├── libft.h
├── ft_*.c          # one file per function
└── README.md
```

## Resources

- `man 3 <function>` - the manual pages of the original libc functions
- Google
- Fellow students.

### Use of AI

AI was used to help understand function behavior and edge cases, and to write this README.

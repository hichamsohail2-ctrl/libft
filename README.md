# Libft

My own C library, written as part of the 42 curriculum. It re-implements a set of standard `libc` functions, adds some extra utilities, and provides a small linked-list API.

Everything is compiled with `-Wall -Wextra -Werror` and follows the 42 Norm.

---

## Table of contents

- [Build](#build)
- [Usage](#usage)
- [Part 1: libc functions](#part-1-libc-functions)
- [Part 2: additional functions](#part-2-additional-functions)
- [Bonus: linked lists](#bonus-linked-lists)
- [Old functions](#old-functions)
- [Testing](#testing)
- [Project structure](#project-structure)

---

## Build

```bash
make          # builds libft.a
make clean    # removes object files
make fclean   # removes object files and libft.a
make re       # fclean + all
```

## Usage

Include the header and link against the library:

```c
#include "libft.h"
```

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o main
```

---

## Part 1: libc functions

Re-implementations of standard library functions, with the `ft_` prefix.

### Character checks and conversion

| Function | Description |
|---|---|
| `ft_isalpha` | Checks for an alphabetic character |
| `ft_isdigit` | Checks for a digit (`0`-`9`) |
| `ft_isalnum` | Checks for an alphanumeric character |
| `ft_isascii` | Checks for an ASCII character (`0`-`127`) |
| `ft_isprint` | Checks for a printable character |
| `ft_toupper` | Converts a letter to uppercase |
| `ft_tolower` | Converts a letter to lowercase |

### Strings

| Function | Description |
|---|---|
| `ft_strlen` | Length of a string |
| `ft_strlcpy` | Size-bounded string copy |
| `ft_strlcat` | Size-bounded string concatenation |
| `ft_strchr` | First occurrence of a character in a string |
| `ft_strrchr` | Last occurrence of a character in a string |
| `ft_strncmp` | Compares at most `n` characters of two strings |
| `ft_strnstr` | Locates a substring within the first `len` characters |
| `ft_strdup` | Duplicates a string (allocates memory) |
| `ft_atoi` | Converts a string to an `int` |

### Memory

| Function | Description |
|---|---|
| `ft_memset` | Fills memory with a constant byte |
| `ft_bzero` | Zeroes a memory area |
| `ft_memcpy` | Copies a memory area |
| `ft_memmove` | Copies a memory area (handles overlap) |
| `ft_memchr` | Scans memory for a byte |
| `ft_memcmp` | Compares two memory areas |
| `ft_calloc` | Allocates zero-initialized memory |

---

## Part 2: additional functions

Functions that are not in `libc`, or that are in a different form.

| Function | Description |
|---|---|
| `ft_substr` | Returns a substring of `s` starting at `start`, at most `len` long |
| `ft_strjoin` | Concatenates two strings into a new one |
| `ft_strtrim` | Trims the characters of `set` from both ends of a string |
| `ft_split` | Splits a string by a delimiter into a `NULL`-terminated array |
| `ft_itoa` | Converts an `int` to a string |
| `ft_strmapi` | Applies a function to each character and returns a new string |
| `ft_striteri` | Applies a function to each character (by index and address) |
| `ft_putchar_fd` | Writes a character to a file descriptor |
| `ft_putstr_fd` | Writes a string to a file descriptor |
| `ft_putendl_fd` | Writes a string followed by a newline to a file descriptor |
| `ft_putnbr_fd` | Writes an integer to a file descriptor |

---

## Bonus: linked lists

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

| Function | Description |
|---|---|
| `ft_lstnew` | Creates a new node |
| `ft_lstadd_front` | Adds a node at the beginning of the list |
| `ft_lstsize` | Counts the nodes of the list |
| `ft_lstlast` | Returns the last node |
| `ft_lstadd_back` | Adds a node at the end of the list |
| `ft_lstdelone` | Deletes one node, freeing its content with `del` |
| `ft_lstclear` | Deletes and frees a node and all the following ones |
| `ft_lstiter` | Applies a function to the content of each node |
| `ft_lstmap` | Builds a new list by applying a function to each node's content |

---

## Old functions

The `old_functions/` folder keeps functions that are **not part of the current libft subject**. They come from two sources:

- Exam-style versions of `libc` functions, useful for practice.
- Functions from the previous version of the libft subject, which have since been renamed or replaced.

They are **not** compiled into `libft.a`.

### Exam-style functions

| Function | Notes |
|---|---|
| `ft_strcmp` | Compares two strings |
| `ft_strcpy` | Copies a string |
| `ft_strncpy` | Copies at most `n` characters |
| `ft_strcat` | Concatenates two strings |
| `ft_strncat` | Concatenates at most `n` characters |
| `ft_strstr` | Finds a substring |
| `ft_memccpy` | Copies memory until a byte is found |

### Previous libft subject

| Old function | Replaced by |
|---|---|
| `ft_strsplit` | `ft_split` |
| `ft_strsub` | `ft_substr` |
| `ft_lstadd` | `ft_lstadd_front` |
| `ft_lstdel` | `ft_lstclear` |
| `ft_putchar`, `ft_putstr`, `ft_putendl`, `ft_putnbr` | `ft_put*_fd` |
| `ft_memalloc`, `ft_memdel` | `ft_calloc`, `free` |
| `ft_strnew`, `ft_strdel`, `ft_strclr` | `ft_calloc`, `free` |
| `ft_striter`, `ft_strmap` | `ft_striteri`, `ft_strmapi` |
| `ft_strequ`, `ft_strnequ` | `ft_strncmp` |

The old `ft_lstnew`, `ft_lstdelone`, `ft_lstiter` and `ft_lstmap` had different signatures (for example, `ft_lstnew(content, content_size)`), and were rewritten for the current subject.

---

## Testing

The library was tested with [libftTester](https://github.com/Tripouille/libftTester).

```bash
git clone https://github.com/Tripouille/libftTester.git
cd libftTester
make m
```

To test one function at a time:

```bash
make strlen
make split
```

Result legend:

| Output | Meaning |
|---|---|
| `OK` | The function returned the expected result |
| `KO` | The function returned a wrong result |
| `MOK` | The allocated size is correct |
| `MKO` | The allocated size or the memory handling is wrong |
| `SIGSEGV` | The function crashed |

Check the Norm with:

```bash
norminette *.c libft.h
```

---

## Project structure

```
.
├── Makefile
├── libft.h
├── ft_*.c              # Part 1, Part 2 and Bonus sources
├── old_functions/      # Exam-style and previous-subject functions
└── README.md
```

---

## Author

Made by **your_login** at 42.

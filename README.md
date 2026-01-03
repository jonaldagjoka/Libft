# Libft

*This project has been created as part of the 42 curriculum by jgjoka.*

## Description

Libft is a foundational project at 42 that involves creating a custom C library from scratch. The goal is to reimplement a collection of standard C library functions (libc) along with additional utility functions that will serve as a toolkit for future projects throughout the curriculum.

This library includes:
- **Part 1**: Recreation of essential libc functions (string manipulation, memory management, character checks, etc.)
- **Part 2**: Additional utility functions not present in libc or implemented differently
- **Part 3**: Functions for manipulating linked lists using custom data structures

By building this library, the project aims to deepen understanding of how standard functions work internally, reinforce C programming fundamentals, and provide a reusable codebase for subsequent 42 assignments.

## Instructions

### Compilation

To compile the library, run:

```bash
make
```

This will generate the `libft.a` static library file.

### Available Make Rules

- `make` or `make all` - Compiles the library
- `make clean` - Removes object files (.o)
- `make fclean` - Removes object files and the library (libft.a)
- `make re` - Recompiles the entire library from scratch

### Compilation Flags

The library is compiled with the following flags to ensure code quality:
- `-Wall` - Enable all warnings
- `-Wextra` - Enable extra warnings
- `-Werror` - Treat warnings as errors

### Using the Library

To use this library in your projects:

1. Include the header file in your C files:
```c
#include "libft.h"
```

2. Compile your project with the library:
```bash
cc your_file.c -L. -lft -o your_program
```

## Library Functions

### Part 1 - Libc Functions

**Character Classification:**
- `ft_isalpha` - Check if character is alphabetic
- `ft_isdigit` - Check if character is a digit
- `ft_isalnum` - Check if character is alphanumeric
- `ft_isascii` - Check if character is ASCII
- `ft_isprint` - Check if character is printable

**String Manipulation:**
- `ft_strlen` - Calculate string length
- `ft_strlcpy` - Copy string with size limit
- `ft_strlcat` - Concatenate strings with size limit
- `ft_strchr` - Locate character in string
- `ft_strrchr` - Locate character in string (reverse search)
- `ft_strncmp` - Compare strings up to n characters
- `ft_strnstr` - Locate substring in string
- `ft_strdup` - Duplicate string

**Memory Functions:**
- `ft_memset` - Fill memory with constant byte
- `ft_bzero` - Zero out memory
- `ft_memcpy` - Copy memory area
- `ft_memmove` - Copy memory area (handles overlap)
- `ft_memchr` - Scan memory for character
- `ft_memcmp` - Compare memory areas
- `ft_calloc` - Allocate and zero memory

**Character Conversion:**
- `ft_toupper` - Convert to uppercase
- `ft_tolower` - Convert to lowercase
- `ft_atoi` - Convert string to integer

### Part 2 - Additional Functions

- `ft_substr` - Extract substring from string
- `ft_strjoin` - Concatenate two strings into new string
- `ft_strtrim` - Trim characters from beginning and end
- `ft_split` - Split string by delimiter into array
- `ft_itoa` - Convert integer to string
- `ft_strmapi` - Apply function to each character with index
- `ft_striteri` - Iterate string and apply function to each character

**File Descriptor Output:**
- `ft_putchar_fd` - Output character to file descriptor
- `ft_putstr_fd` - Output string to file descriptor
- `ft_putendl_fd` - Output string with newline to file descriptor
- `ft_putnbr_fd` - Output integer to file descriptor

### Part 3 - Linked List Functions

- `ft_lstnew` - Create new list node
- `ft_lstadd_front` - Add node at beginning of list
- `ft_lstadd_back` - Add node at end of list
- `ft_lstsize` - Count nodes in list
- `ft_lstlast` - Get last node of list
- `ft_lstdelone` - Delete single node
- `ft_lstclear` - Delete and free entire list
- `ft_lstiter` - Iterate list and apply function
- `ft_lstmap` - Create new list by applying function to each node

## Resources

### Documentation & References
- [C Standard Library Documentation](https://en.cppreference.com/w/c)
- [Linux Man Pages](https://man7.org/linux/man-pages/)
- Man pages for individual functions (accessible via `man function_name`)
- [GNU C Library Manual](https://www.gnu.org/software/libc/manual/)
- [42 Norm Documentation](https://github.com/42School/norminette)

### Learning Resources
- K&R "The C Programming Language" (2nd Edition)
- Understanding linked lists and dynamic memory allocation concepts
- BSD vs GNU libc differences documentation

### AI Usage

AI tools were **not used** for implementing the core functionality of this project, in accordance with 42's educational philosophy emphasizing foundational learning through personal effort and peer collaboration.

The learning approach focused on:
- Manual implementation and debugging of all functions
- Peer discussions to understand different approaches
- Reading documentation and man pages
- Testing and validating behavior against standard library functions

This hands-on approach ensured deep understanding of memory management, pointer manipulation, string handling, and data structure implementation - essential skills for the 42 curriculum.


## Author

**Jonalda Gjoka** (jgjoka)  
42 Network Student

---

*This library serves as the foundation for future 42 projects and demonstrates proficiency in C programming, memory management, and adherence to coding standards.*
*This project has been created as part of the 42 curriculum by ohavari.*
#Libft

##Description

**Libft** is a foundational project of the 42 curriculum. The goal is to recreate a custom C standard library, implementing commonly used functions for string manipulation, memory handling, character checks, conversions, and linked list utilities.This project strengthens understanding of pointers, dynamic memory management, defensive programming, static libraries, and linked data structures. The final product is a reusable static library named libft.a, which can be used in future projects.This library will serve as a reusable toolbox for future projects, reinforcing
understanding of:
- pointers
- memory allocation
- defensive programming
- static libraries
- linked data structuresThe final product is a static library named
**libft.a**
---
## Instructions

### Compilation
The compilation uses the flags -Wall -Wextra -Werror. To build the library, run:
```bash
make
```
To clean the object files, run:
```bash
make clean
```
To remove the library and object files, run:
```bash
make fclean
```
To rebuild everything from scratch, run:
```bash
make re```
---
## Resources
- Man pages consulted, to check expected behaviors and edge cases.
- GNU glibc documentation.
- Also AI was used as support for test cases and checking for typing errors.
---
### Part 1 — Libc Functions
These functions replicate behaviors from the standard C library.
**Memory:**
- `ft_memset`
- `ft_bzero`
- `ft_memcpy`
- `ft_memmove`
- `ft_memchr`
- `ft_memcmp`
**Strings:**
- `ft_strlen`
- `ft_strlcpy`
- `ft_strlcat`
- `ft_strchr`
- `ft_strrchr`
- `ft_strncmp`
- `ft_strnstr`
- `ft_strdup`
**Character checks:**
- `ft_isalpha`
- `ft_isdigit`
- `ft_isalnum`
- `ft_isascii`
- `ft_isprint`
**Case conversions:**
- `ft_toupper`
- `ft_tolower`
**Conversions:**
- `ft_atoi`
**Allocation:**
- `ft_calloc`
All functions follow their respective man pages and reproduce their behavior accurately.
---
### Part 2 — Additional FunctionsThese utilities extend functionality missing in libc.
**String manipulation:**
- `ft_substr`
- `ft_strjoin`
- `ft_strtrim`
- `ft_split`
**String mapping/iteration:**
- `ft_strmapi`
- `ft_striteri`
**Integer conversion:**
- `ft_itoa`
**File descriptor output:**
- `ft_putchar_fd`
- `ft_putstr_fd`
- `ft_putendl_fd`
- `ft_putnbr_fd`
These functions help build more complex logic and output formatting.
---
### Part 3 — Linked List Utilities
Defines a simple singly-linked list type:
```c
typedef struct s_list
    {
    void            *content;    
    struct s_list   *next;
    } t_list;
```
**List creation & modification:**
- `ft_lstnew`
- `ft_lstadd_front`
- `ft_lstadd_back`
**List inspection:**
- `ft_lstsize`
- `ft_lstlast`
**List traversal & transformation:**
- `ft_lstiter`
- `ft_lstmap`
**List deletion:**
- `ft_lstdelone`
- `ft_lstclear`

This selection introduces dynamic data structures, node management, and safe memory cleanup via callbacks.

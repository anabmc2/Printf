*This project has been created as part of the 42 curriculum by amestre.*

# Libft

## Description

Libft is a custom C library that recreates commonly used functions from the C standard library and provides additional utilities to manipulate strings, memory, and linked lists. It's goal is to build a reliable set of tools that can be reused in later 42 projects.

The library is divided into three parts:

- **Part 1: Libc functions:** Reimplementations of standard C library functions. This helps us remember what we learned in the piscine and how the functions really work.
- **Part 2: Additional functions:** Helpers for memory allocating, transforming strings and writing to file descriptors.
- **Part 3: Linked-list functions:** Utilities for creating and manipulating singly linked lists. Brings in a new syntax and definetly the biggest challenge of the project. 

## Instructions

Compile the library from the directory containing the `Makefile`:

```sh
make
```

This creates `libft.a`. Clean compiled objects and rebuild or remove generated files with:

```sh
make clean
make fclean
make re
```

To use Libft in a C program, include `libft.h`.

## Part 1 — Libc functions

| Function | Description |
|---|---|
| `ft_isalpha` | Checks whether a character is alphabetical. |
| `ft_isdigit` | Checks whether a character is a decimal digit. |
| `ft_isalnum` | Checks whether a character is alphanumeric. |
| `ft_isascii` | Checks whether a character belongs to the ASCII character set. |
| `ft_isprint` | Checks whether a character is printable. |
| `ft_strlen` | Returns the length of a string. |
| `ft_memset` | Fills a memory area with a specified byte. |
| `ft_bzero` | Zeroes all bytes in a memory area. |
| `ft_memcpy` | Copies bytes from one memory area to another without overlap handling. |
| `ft_memmove` | Copies bytes between memory areas while handling overlap safely. |
| `ft_strlcpy` | Copies a string with size-bounded, null-terminated output. |
| `ft_strlcat` | Appends a string with size-bounded, null-terminated output. |
| `ft_toupper` | Converts a lowercase letter to uppercase. |
| `ft_tolower` | Converts an uppercase letter to lowercase. |
| `ft_strchr` | Locates the first occurrence of a character in a string. |
| `ft_strrchr` | Locates the last occurrence of a character in a string. |
| `ft_strncmp` | Compares up to a given number of characters of two strings. |
| `ft_memchr` | Searches a memory area for a specific byte. |
| `ft_memcmp` | Compares two memory areas byte by byte. |
| `ft_strnstr` | Finds a substring within a bounded section of a string. |
| `ft_atoi` | Converts a string to an integer. |
| `ft_calloc` | Allocates and zero-initializes an array. |
| `ft_strdup` | Creates a duplicate of a string. |

## Part 2 — Additional functions

| Function | Description |
|---|---|
| `ft_substr` | Returns a substring allocated from the source string. |
| `ft_strjoin` | Concatenates two strings into a newly allocated string. |
| `ft_strtrim` | Removes specified characters from both ends of a string. |
| `ft_split` | Splits a string into an array of substrings using a separator character. |
| `ft_itoa` | Converts an integer to a newly allocated string. |
| `ft_strmapi` | Applies a function to each character and creates a new string. |
| `ft_striteri` | Applies a function to each character in place. |
| `ft_putchar_fd` | Writes a character to the specified file descriptor. |
| `ft_putstr_fd` | Writes a string to the specified file descriptor. |
| `ft_putendl_fd` | Writes a string followed by a newline to the specified file descriptor. |
| `ft_putnbr_fd` | Writes an integer to the specified file descriptor. |

## Part 3 — Linked-list functions

| Function | Description |
|---|---|
| `ft_lstnew` | Creates a new list element. |
| `ft_lstadd_front` | Adds an element at the beginning of a list. |
| `ft_lstsize` | Counts the elements in a list. |
| `ft_lstlast` | Returns the last element of a list. |
| `ft_lstadd_back` | Adds an element at the end of a list. |
| `ft_lstdelone` | Deletes one element and frees its content. |
| `ft_lstclear` | Deletes and frees every element in a list. |
| `ft_lstiter` | Applies a function to the content of every element. |
| `ft_lstmap` | Creates a new list by applying a function to each element's content. |

## Resources

- [The C Programming Language — Kernighan and Ritchie](https://archive.org/details/the-c-programming-language-by-brian-w.-kernighan-dennis-m.-ritchie)
- [GeeksforGeeks] (https://www.geeksforgeeks.org/c/c-programming-language/)
- [C standard library reference — cppreference](https://en.cppreference.com/w/c/header)
- [Linux `man` pages](https://man7.org/linux/man-pages/)
- [42 Libft subject](https://cdn.intra.42.fr/pdf/pdf/969/ft_printf.en.pdf)

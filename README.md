# ft_printf

> 42 Paris project — Reimplementing printf

## 📌 Description

A reimplementation of the libc `printf` function, supporting a subset of format specifiers (`%d`, `%i`, `%u`, `%s`, `%c`, `%p`, `%x`, `%X`, `%%`). The goal is to understand how a variadic function works internally and how to parse a format string on the fly.

## 🎯 Skills demonstrated

- Variadic functions in C (`va_list`, `va_start`, `va_arg`, `va_end`)
- Character-by-character format string parsing
- Low-level type conversion (signed/unsigned integers to string, hexadecimal, pointers)
- Modular design (one conversion function per specifier)

## 🛠️ Stack & constraints

- **Language**: C
- **Build**: Makefile, produces a static library `libftprintf.a`
- **Dependency**: Libft (base utility functions)
- **Constraints**: 42 Norm, edge case handling (`NULL`, extreme values like `INT_MIN`)

## 🚀 Build & usage

```bash
make
```

Usage in a program:

```c
#include "ft_printf.h"

ft_printf("%s is %d years old (%x in hex)\n", "Jesús", 25, 25);
```

```bash
gcc main.c -L. -lftprintf -o program
```

## 📁 Structure

```
.
├── Makefile
├── ft_printf.h
├── ft_printf.c
└── conversions/   # one function per specifier (%d, %s, %x...)
```

## 📝 Notes

Tested directly against the standard `printf` to validate behavior (flags, width, precision when the bonus is covered). Added to the Libft for usage in other projects.

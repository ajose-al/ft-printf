_This project has been created as part of the 42 curriculum by ajose-al._

# Description
> ft\_printf - Because ft\_putnbr() and ft\_putstr() aren’t enough

This project consists on recoding `printf()`. The main goal is to learn about using variable number of arguments in functions (variadic functions) and deeply understand variable types representation in C.

The implementation is very straight forward; consisting of the project entrypoint function `int ft_printf(const char *format, ...)` in the `ft_printf.c` file with the high level parsing of the `%` characters and `printf_engine` for the conditional calling of each one of the modifiers.

The core functionality of this project lives in `ft_putnbr_base.c` that is able to print any numeric base, called from each one of the `modifiers.c` file modifier functions. The `printers.c` file contains only `ft_putchar` and `ft_putstr` functions for utility.

### Algorithms and Data Structures rationale
The main chosen algorithm was `ft_putnbr_base` so it can support every numeric printing operation independently of the numeric base, which makes the code very straight forward and easy to reuse in case of improvements needed to the project.

Regarding the main data structure, it actually does not exist, because since I didn't implemented the bonus, I don't have any memory allocations; only direct parsing and calling of each one of the modifier functions.

# Instructions
#### How to Compile the Library
```bash
make all
```
Delete Object Files
```bash
make clean
```
Delete Object Files and Executable Binary
```bash
make fclean
```
Delete Object Files and Executable Binary, then Recompile
```bash
make re
```
#### Import the Library into your C Program
```c
#include "ft_printf.h"
```
#### Compile your Program with `ft_printf` after Building
> with `libftprintf.a` and `ft_printf.h` files inside your working directory.
```bash
cc -Wall -Werror -Wextra your_program_file.c libftprintf.a
```
or
```bash
cc -Wall -Werror -Wextra your_program_file.c -L. -lftprintf
```

# Resources
- https://www.man7.org/linux/man-pages/man3/printf.3.html
- https://www.man7.org/linux/man-pages/man3/va_arg.3.html

## AI Usage
Although I'm not against AI; I do not directly use or recommend its usage for learning things you take seriously.

This project was indirectly aided by AI in the form of development tools created by other people.

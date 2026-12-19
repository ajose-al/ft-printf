/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajose-al <ajose-al@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 23:11:40 by ajose-al          #+#    #+#             */
/*   Updated: 2026/12/19 16:43:08 by ajose-al         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// ALLOWED FUNCTIONS: malloc, free, write, va_start, va_arg, va_copy, va_end

#include "ft_printf.h"

int	printf_engine(const char *format, va_list ap, size_t i)
{
	if (format[i + 1] == 'c')
		return (ft_putchar(va_arg(ap, int)));
	else if (format[i + 1] == 's')
		return (ft_putstr(va_arg(ap, char *)));
	else if (format[i + 1] == 'p')
		return (ft_putdectohex_pointer(va_arg(ap, long)));
	else if (format[i + 1] == 'd')
		return (ft_putnbr(va_arg(ap, int)));
	else if (format[i + 1] == 'i')
		return (ft_putnbr(va_arg(ap, int)));
	else if (format[i + 1] == 'u')
		return (ft_unsigned_putnbr(va_arg(ap, unsigned int)));
	else if (format[i + 1] == 'x')
		return (ft_putdectohex(va_arg(ap, int), 0));
	else if (format[i + 1] == 'X')
		return (ft_putdectohex(va_arg(ap, int), 1));
	else if (format[i + 1] == '%')
		return (ft_putchar('%'));
	else
		return (-1);
}

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	size_t	i;
	size_t	bytecount;
	size_t	new_bytes;

	va_start(ap, format);
	i = 0;
	bytecount = 0;
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			new_bytes = printf_engine(format, ap, i);
			if (new_bytes >= 0)
				bytecount += new_bytes;
			else
				return (bytecount);
			i++;
		}
		else
			bytecount += ft_putchar(format[i]);
		i++;
	}
	va_end(ap);
	return (bytecount);
}

//#include <stdio.h>
//#include <limits.h>
//int	main(void)
//{
//	//char			*name = "Alexandre";
//	//int				age = -456789;
//	//unsigned int	birthyear = 2000;
//	//int				hex = 255255255;
//	int	ret;
//	int	ft_ret;
//
//	ret =       printf(" %s %s ", " - ", "");
//	printf("[DEBUG] printf return value: %d\n", ret);
//	ft_ret = ft_printf(" %s %s ", " - ", "");
//	printf("[DEBUG] ft_printf return value: %d\n\n", ft_ret);
//
//	ret =       printf(" %x ", 0);
//	printf("[DEBUG] printf return value: %d\n", ret);
//	ft_ret = ft_printf(" %x ", 0);
//	printf("[DEBUG] ft_printf return value: %d\n\n", ft_ret);
//
//	ret =       printf(" %x ", -1);
//	printf("[DEBUG] printf return value: %d\n", ret);
//	ft_ret = ft_printf(" %x ", -1);
//	printf("[DEBUG] ft_printf return value: %d\n\n", ft_ret);
//
//	ret =       printf(" %p %p %p %p %p %p %p", INT_MAX,
//	  INT_MIN, LONG_MAX, LONG_MIN, ULONG_MAX, 0, -42);
//	printf("[DEBUG] printf return value: %d\n", ret);
//	ft_ret = ft_printf(" %p %p %p %p %p %p %p", INT_MAX,
//	  INT_MIN, LONG_MAX, LONG_MIN, ULONG_MAX, 0, -42);
//	printf("[DEBUG] ft_printf return value: %d\n\n", ft_ret);
//
//	ret =       printf(" %x %x %x %x %x %x %x", INT_MAX,
//	  INT_MIN, LONG_MAX, LONG_MIN, ULONG_MAX, 0, -42);
//	printf("[DEBUG] printf return value: %d\n", ret);
//	ft_ret = ft_printf(" %x %x %x %x %x %x %x", INT_MAX,
//	  INT_MIN, LONG_MAX, LONG_MIN, ULONG_MAX, 0, -42);
//	printf("[DEBUG] ft_printf return value: %d\n\n", ft_ret);
//
//	ret =       printf(" %X %X %X %X %X %X %X", INT_MAX,
//	  INT_MIN, LONG_MAX, LONG_MIN, ULONG_MAX, 0, -42);
//	printf("[DEBUG] printf return value: %d\n", ret);
//	ft_ret = ft_printf(" %X %X %X %X %X %X %X", INT_MAX,
//	  INT_MIN, LONG_MAX, LONG_MIN, ULONG_MAX, 0, -42);
//	printf("[DEBUG] ft_printf return value: %d\n\n", ft_ret);
//}

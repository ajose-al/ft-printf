/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajose-al <ajose-al@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 23:12:08 by ajose-al          #+#    #+#             */
/*   Updated: 2026/12/19 16:44:05 by ajose-al         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdlib.h>

# ifndef STDOUT
#  define STDOUT 1
# endif

typedef struct s_baseconvdata
{
	size_t	i;
	size_t	division;
	size_t	remainder;
	size_t	temp;
	char	result[18];
}	t_baseconvdata;

size_t	ft_putnbr_base(unsigned long decimal, char *base);

size_t	ft_putchar(char c);
size_t	ft_putstr(char *s);

size_t	ft_unsigned_putnbr(unsigned int nb);
size_t	ft_putnbr(int nb);
size_t	ft_putdectohex_pointer(unsigned long decimal);
size_t	ft_putdectohex(unsigned int decimal, int isupper);

int		ft_printf(const char *format, ...);

#endif

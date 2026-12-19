/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printers.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajose-al <ajose-al@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 15:16:51 by ajose-al          #+#    #+#             */
/*   Updated: 2026/12/18 15:17:22 by ajose-al         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	ft_putchar(char c)
{
	return (write(STDOUT, &c, 1));
}

size_t	ft_putstr(char *s)
{
	size_t	i;

	if (!s)
		return (write(STDOUT, "(null)", 6));
	i = 0;
	while (s[i])
	{
		write(STDOUT, &s[i], 1);
		i++;
	}
	return (i);
}

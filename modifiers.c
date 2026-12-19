/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   formatters.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajose-al <ajose-al@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 00:36:05 by ajose-al          #+#    #+#             */
/*   Updated: 2026/12/19 13:02:35 by ajose-al         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	ft_unsigned_putnbr(unsigned int nb)
{
	if (nb == 0)
		return (write(STDOUT, "0", 1));
	return (ft_putnbr_base(nb, "0123456789"));
}

size_t	ft_putnbr(int nb)
{
	if (nb == 0)
		return (write(STDOUT, "0", 1));
	else if (nb == -2147483648)
		return (write(STDOUT, "-2147483648", 11));
	else if (nb < 0)
	{
		write(STDOUT, &"-", 1);
		nb = -nb;
		return (ft_putnbr_base(nb, "0123456789") + 1);
	}
	else
		return (ft_putnbr_base(nb, "0123456789"));
}

size_t	ft_putdectohex_pointer(unsigned long decimal)
{
	if (decimal == 0)
		return (write(STDOUT, &"(nil)", 5));
	write(STDOUT, &"0x", 2);
	return (ft_putnbr_base(decimal, "0123456789abcdef") + 2);
}

size_t	ft_putdectohex(unsigned int decimal, int isupper)
{
	if (decimal == 0)
		return (write(STDOUT, "0", 1));
	if (isupper)
		return (ft_putnbr_base(decimal, "0123456789ABCDEF"));
	else
		return (ft_putnbr_base(decimal, "0123456789abcdef"));
}

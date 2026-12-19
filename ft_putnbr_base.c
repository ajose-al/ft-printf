/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajose-al <ajose-al@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 12:28:23 by ajose-al          #+#    #+#             */
/*   Updated: 2026/12/19 16:44:17 by ajose-al         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	ft_putnbr_base(unsigned long decimal, char *base)
{
	t_baseconvdata	d;
	unsigned int	blen;

	blen = 0;
	while (base[blen])
		blen++;
	if (decimal == 0)
		return (write(STDOUT, &base[0], 1));
	d.i = 0;
	while (decimal != 0)
	{
		d.division = decimal / blen;
		d.remainder = d.division * blen;
		d.temp = decimal - d.remainder;
		d.temp = base[d.temp];
		d.result[d.i++] = d.temp;
		decimal = decimal / blen;
	}
	d.temp = d.i;
	while (d.i-- > 0)
		ft_putchar(d.result[d.i]);
	return (d.temp);
}

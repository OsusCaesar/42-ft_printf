/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jferrand <jferrand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/09 21:36:07 by jferrand          #+#    #+#             */
/*   Updated: 2025/05/09 21:46:08 by jferrand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static size_t	ft_putint(int nbr)
{
	char	c;

	if (nbr > 9)
		return (ft_putint(nbr / 10) + ft_putint(nbr % 10));
	else
	{
		c = nbr + '0';
		write(1, &c, 1);
		return (1);
	}
}

size_t	ft_putnbr(va_list ap)
{
	int		nbr;
	size_t	len;

	nbr = va_arg(ap, int);
	len = 0;
	if (nbr == -2147483648)
	{
		write(1, "-2147483648", 11);
		return (11);
	}
	if (nbr < 0)
	{
		write(1, "-", 1);
		nbr = -nbr;
		len++;
	}
	len += ft_putint(nbr);
	return (len);
}

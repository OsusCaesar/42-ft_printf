/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putbighex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jferrand <jferrand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/09 21:58:28 by jferrand          #+#    #+#             */
/*   Updated: 2025/05/09 21:59:48 by jferrand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static size_t	ft_printbighex(unsigned int nbr)
{
	char	*hex;

	hex = "0123456789ABCDEF";
	if (nbr > 15)
		return (ft_printbighex(nbr / 16) + ft_printbighex(nbr % 16));
	else
	{
		write(1, hex + nbr, 1);
		return (1);
	}
}

size_t	ft_putbighex(va_list ap)
{
	unsigned int	nbr;

	nbr = va_arg(ap, unsigned int);
	return (ft_printbighex(nbr));
}

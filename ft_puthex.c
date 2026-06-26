/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jferrand <jferrand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/09 21:52:12 by jferrand          #+#    #+#             */
/*   Updated: 2025/05/09 21:58:09 by jferrand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static size_t	ft_printhex(unsigned int nbr)
{
	char	*hex;

	hex = "0123456789abcdef";
	if (nbr > 15)
		return (ft_printhex(nbr / 16) + ft_printhex(nbr % 16));
	else
	{
		write(1, hex + nbr, 1);
		return (1);
	}
}

size_t	ft_puthex(va_list ap)
{
	unsigned int	nbr;

	nbr = va_arg(ap, unsigned int);
	return (ft_printhex(nbr));
}

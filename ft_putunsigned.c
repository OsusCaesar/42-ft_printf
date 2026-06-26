/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunsigned.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jferrand <jferrand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/09 21:46:33 by jferrand          #+#    #+#             */
/*   Updated: 2025/05/09 21:51:49 by jferrand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static size_t	ft_putuint(unsigned int nbr)
{
	char	c;

	if (nbr > 9)
		return (ft_putuint(nbr / 10) + ft_putuint(nbr % 10));
	else
	{
		c = nbr + '0';
		write(1, &c, 1);
		return (1);
	}
}

size_t	ft_putunsigned(va_list ap)
{
	unsigned int	nbr;

	nbr = va_arg(ap, unsigned int);
	return (ft_putuint(nbr));
}

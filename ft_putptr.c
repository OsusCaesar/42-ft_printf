/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jferrand <jferrand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/09 21:14:56 by jferrand          #+#    #+#             */
/*   Updated: 2025/05/09 21:35:51 by jferrand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static size_t	ft_putaddress(unsigned long ad)
{
	char	*hex;

	hex = "0123456789abcdef";
	if (ad > 15)
		return (ft_putaddress(ad / 16) + ft_putaddress(ad % 16));
	else
	{
		write(1, hex + ad, 1);
		return (1);
	}
}

size_t	ft_putptr(va_list ap)
{
	size_t			len;
	void			*ptr;
	unsigned long	address;

	ptr = va_arg(ap, void *);
	if (!ptr)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	write(1, "0x", 2);
	len = 2;
	address = (unsigned long) ptr;
	len += ft_putaddress(address);
	return (len);
}

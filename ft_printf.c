/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jferrand <jferrand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/07 21:58:54 by jferrand          #+#    #+#             */
/*   Updated: 2025/06/06 18:42:01 by jferrand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	get_index(char *str, char c)
{
	size_t	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == c)
			return (i);
		i++;
	}
	return (i);
}

int	print_arg(va_list ap, char type)
{
	size_t			len;
	size_t			index;
	char			*type_list;
	static size_t	(*ft_list[8])(va_list);

	ft_list[0] = ft_putchar;
	ft_list[1] = ft_putstr;
	ft_list[2] = ft_putptr;
	ft_list[3] = ft_putnbr;
	ft_list[4] = ft_putnbr;
	ft_list[5] = ft_putunsigned;
	ft_list[6] = ft_puthex;
	ft_list[7] = ft_putbighex;
	type_list = "cspdiuxX";
	index = get_index(type_list, type);
	if (index == 8)
		return (-1);
	len = ft_list[index](ap);
	return (len);
}

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	int		printed;
	int		i;

	if (!format)
		return (-1);
	va_start(ap, format);
	i = -1;
	printed = 0;
	while (format[++i])
	{
		if (format[i] == '%')
		{
			if (!format[++i])
				return (-1);
			else if (format[i] != '%')
				printed += print_arg(ap, format[i]);
			else
				printed += write(1, "%", 1);
		}
		else
			printed += write(1, format + i, 1);
	}
	va_end(ap);
	return (printed);
}

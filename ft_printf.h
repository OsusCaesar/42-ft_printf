/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jferrand <jferrand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/07 21:56:27 by jferrand          #+#    #+#             */
/*   Updated: 2025/05/09 21:04:03 by jferrand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

size_t	ft_putptr(va_list ap);
size_t	ft_putnbr(va_list ap);
size_t	ft_putunsigned(va_list ap);
size_t	ft_puthex(va_list ap);
size_t	ft_putbighex(va_list ap);
size_t	ft_putchar(va_list ap);
size_t	ft_putstr(va_list ap);
int		ft_printf(const char *format, ...);

#endif

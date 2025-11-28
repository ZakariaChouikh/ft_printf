/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zchouikh <zchouikh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 18:06:19 by zchouikh          #+#    #+#             */
/*   Updated: 2025/11/05 18:25:29 by zchouikh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_percent(const char *format, va_list ap, char *warning)
{
	if (!*format)
	{
		write(1, "%", 1);
		*warning = 1;
		return (0);
	}
	if (*format == 'c')
		return (ft_putchar((char) va_arg(ap, int)));
	else if (*format == 's')
		return (ft_putstr_count(va_arg(ap, char *)));
	else if (*format == 'p')
		return (ft_to_address(va_arg(ap, void *)));
	else if (*format == 'i' || *format == 'd')
		return (ft_putnbr_count(va_arg(ap, int)));
	else if (*format == 'u')
		return (ft_putunbr_count(va_arg(ap, unsigned int)));
	else if (*format == 'x' || *format == 'X')
		return (ft_to_hex(va_arg(ap, unsigned int), *format));
	else if (*format == '%')
		return (ft_putchar('%'));
	*warning = 1;
	write(1, "%", 1);
	ft_putchar(*format);
	return (2);
}

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	int		count;
	char	warning;

	warning = 0;
	count = 0;
	if (!format)
		return (-1);
	va_start(ap, format);
	while (*format)
	{
		if (*format == '%')
			count += ft_percent(++format, ap, &warning);
		else
			count += ft_putchar(*format);
		if (*format)
			format++;
	}
	va_end(ap);
	if (warning)
		return (-1);
	return (count);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_to_hex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zchouikh <zchouikh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 10:51:14 by zchouikh          #+#    #+#             */
/*   Updated: 2025/11/06 10:37:49 by zchouikh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_to_hex(size_t n, char format)
{
	char	*hex_lower;
	char	*hex_upper;
	int		count;

	hex_lower = "0123456789abcdef";
	hex_upper = "0123456789ABCDEF";
	count = 0;
	if (n >= 16)
	{
		count += ft_to_hex(n / 16, format);
	}
	if (format == 'x')
		count += ft_putchar(hex_lower[n % 16]);
	else if (format == 'X')
		count += ft_putchar(hex_upper[n % 16]);
	return (count);
}

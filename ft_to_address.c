/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_to_address.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zchouikh <zchouikh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 10:51:14 by zchouikh          #+#    #+#             */
/*   Updated: 2025/11/05 17:38:36 by zchouikh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	print_address(unsigned long long n, char *base, int *count)
{
	if (n >= 16)
		print_address(n / 16, base, count);
	ft_putchar(base[n % 16]);
	(*count)++;
}

int	ft_to_address(void *p)
{
	int	count;

	count = 0;
	if (!p)
		count += write(1, "(nil)", 5);
	else
	{
		count += write(1, "0x", 2);
		print_address((unsigned long long)p, "0123456789abcdef", &count);
	}
	return (count);
}

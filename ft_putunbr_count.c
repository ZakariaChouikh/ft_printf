/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunbr_count.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zchouikh <zchouikh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 11:54:10 by zchouikh          #+#    #+#             */
/*   Updated: 2025/11/05 09:46:45 by zchouikh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putunbr_count(unsigned int n)
{
	int	count;
	int	t;

	count = 0;
	t = 0;
	if (n > 9)
	{
		t = ft_putunbr_count(n / 10);
		if (t == -1)
			return (-1);
		count += t;
	}
	if (ft_putchar(n % 10 + '0') == -1)
		return (-1);
	return (count + 1);
}

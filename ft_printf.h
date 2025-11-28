/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zchouikh <zchouikh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 16:07:13 by zchouikh          #+#    #+#             */
/*   Updated: 2025/11/05 17:38:17 by zchouikh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdlib.h>
# include <stdarg.h>
# include <unistd.h>

int	ft_putchar(char c);
int	ft_putunbr_count(unsigned int n);
int	ft_to_hex(size_t n, char format);
int	ft_to_address(void *p);
int	ft_printf(const char *format, ...);
int	ft_putnbr_count(int n);
int	ft_putstr_count(const char *s);
#endif
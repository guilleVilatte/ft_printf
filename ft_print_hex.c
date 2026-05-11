/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guvilatt <guvilatt@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/11 13:54:17 by guvilatt          #+#    #+#             */
/*   Updated: 2026/05/11 16:08:25 by guvilatt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_hex(unsigned int n, int uppercase)
{
	int	count;

	count = 0;
	if (n >= 16)
		count += ft_print_hex(n / 16, uppercase);
	if (uppercase)
		count += ft_print_char("0123456789ABCDEF"[n % 16]);
	else
		count += ft_print_char("0123456789abcdef"[n % 16]);
	return (count);
}

int	ft_print_hex_ptr(unsigned long n)
{
	int	count;

	count = 0;
	if (n >= 16)
		count += ft_print_hex_ptr(n / 16);
	count += ft_print_char("0123456789abcdef"[n % 16]);
	return (count);
}

int	ft_print_ptr(void *ptr)
{
	unsigned long	n;
	int				count;

	if (!ptr)
		return ((int)write(1, "(nil)", 5));
	count = 0;
	n = (unsigned long)ptr;
	count += ft_print_str("0x");
	count += ft_print_hex_ptr(n);
	return (count);
}

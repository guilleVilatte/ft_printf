/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guvilatt <guvilatt@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 19:01:20 by guvilatt          #+#    #+#             */
/*   Updated: 2026/05/04 19:01:23 by guvilatt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_puthex_rec(unsigned long n, const char *base)
{
	int		count;
	char	c;

	count = 0;
	if (n >= 16)
	{
		count += ft_puthex_rec(n / 16, base);
		if (count < 0)
			return (-1);
	}
	c = base[n % 16];
	if (write(1, &c, 1) < 0)
		return (-1);
	return (count + 1);
}

int	ft_print_hex(unsigned int n, int uppercase)
{
	const char	*base;

	if (uppercase)
		base = "0123456789ABCDEF";
	else
		base = "0123456789abcdef";
	return (ft_puthex_rec((unsigned long)n, base));
}

int	ft_print_ptr(void *ptr)
{
	unsigned long	addr;
	int				count;

	addr = (unsigned long)ptr;
	count = 0;
	if (write(1, "0x", 2) < 0)
		return (-1);
	count += 2;
	if (addr == 0)
	{
		if (write(1, "0", 1) < 0)
			return (-1);
		return (count + 1);
	}
	count += ft_puthex_rec(addr, "0123456789abcdef");
	if (count < 0)
		return (-1);
	return (count);
}

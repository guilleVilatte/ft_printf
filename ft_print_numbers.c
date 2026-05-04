/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guvilatt <guvilatt@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 19:01:40 by guvilatt          #+#    #+#             */
/*   Updated: 2026/05/04 19:01:42 by guvilatt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_putnbr_rec(long n)
{
	int		count;
	char	digit;

	count = 0;
	if (n >= 10)
	{
		count += ft_putnbr_rec(n / 10);
		if (count < 0)
			return (-1);
	}
	digit = (char)('0' + (n % 10));
	if (write(1, &digit, 1) < 0)
		return (-1);
	return (count + 1);
}

int	ft_print_nbr(int n)
{
	long	nb;
	int		count;

	nb = (long)n;
	count = 0;
	if (nb < 0)
	{
		if (write(1, "-", 1) < 0)
			return (-1);
		count++;
		nb = -nb;
	}
	count += ft_putnbr_rec(nb);
	if (count < 0)
		return (-1);
	return (count);
}

static int	ft_putunbr_rec(unsigned int n)
{
	int		count;
	char	digit;

	count = 0;
	if (n >= 10)
	{
		count += ft_putunbr_rec(n / 10);
		if (count < 0)
			return (-1);
	}
	digit = (char)('0' + (n % 10));
	if (write(1, &digit, 1) < 0)
		return (-1);
	return (count + 1);
}

int	ft_print_unsigned(unsigned int n)
{
	return (ft_putunbr_rec(n));
}

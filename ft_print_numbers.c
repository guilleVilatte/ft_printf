/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guvilatt <guvilatt@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/06 15:36:05 by guvilatt          #+#    #+#             */
/*   Updated: 2026/05/11 14:06:43 by guvilatt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_nlen(int n)
{
	int		i;
	long	nb;

	i = 0;
	nb = (long) n;
	if (nb < 0)
	{
		i++;
		nb = -nb;
	}
	while (nb > 9)
	{
		nb = nb / 10;
		i++;
	}
	i++;
	return (i);
}

static char	*ft_itoa(int n)
{
	int		nlen;
	char	*ptr;
	long	nb;

	nlen = ft_nlen(n);
	nb = (long) n;
	ptr = malloc(nlen + 1);
	if (!ptr)
		return (NULL);
	ptr[nlen] = '\0';
	nlen--;
	if (nb < 0)
	{
		ptr[0] = '-';
		nb = -nb;
	}
	while ((nlen > 0 && n < 0) || (nlen >= 0 && n >= 0))
	{
		ptr[nlen] = nb % 10 + '0';
		nb = nb / 10;
		nlen--;
	}
	return (ptr);
}

int	ft_print_nbr(int n)
{
	char	*ptr;
	int		count;

	ptr = ft_itoa(n);
	count = ft_print_str(ptr);
	free(ptr);
	return (count);
}

static char	*ft_utoa(unsigned int n)
{
	unsigned int	nb;
	char			*ptr;
	int				nlen;

	nb = n;
	nlen = 0;
	while (nb > 9)
	{
		nb = nb / 10;
		nlen++;
	}
	nlen++;
	ptr = malloc(nlen + 1);
	if (!ptr)
		return (NULL);
	ptr[nlen] = '\0';
	nlen--;
	while (nlen >= 0)
	{
		ptr[nlen] = n % 10 + '0';
		n = n / 10;
		nlen--;
	}
	return (ptr);
}

int	ft_print_unsigned(unsigned int n)
{
	char	*ptr;
	int		count;

	ptr = ft_utoa(n);
	count = ft_print_str(ptr);
	free(ptr);
	return (count);
}

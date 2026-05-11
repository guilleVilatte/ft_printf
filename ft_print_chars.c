/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_chars.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guvilatt <guvilatt@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/06 15:12:00 by guvilatt          #+#    #+#             */
/*   Updated: 2026/05/06 16:06:45 by guvilatt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_char(char c)
{
	return ((int)write(1, &c, 1));
}

int	ft_print_str(const char *s)
{
	size_t	i;
	int		count;

	i = 0;
	if (!s)
		return ((int)write(1, "(null)", 6));
	count = 0;
	while (s[i])
	{
		count += ft_print_char(s[i]);
		i++;
	}
	return (count);
}

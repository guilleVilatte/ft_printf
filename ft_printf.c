/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guvilatt <guvilatt@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 19:00:43 by guvilatt          #+#    #+#             */
/*   Updated: 2026/05/04 19:00:45 by guvilatt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_putchar_fd(char c)
{
	return ((int)write(1, &c, 1));
}

static int	ft_handle_format(char spec, va_list args)
{
	if (spec == 'c')
		return (ft_print_char((char)va_arg(args, int)));
	if (spec == 's')
		return (ft_print_str(va_arg(args, char *)));
	if (spec == 'p')
		return (ft_print_ptr(va_arg(args, void *)));
	if (spec == 'd' || spec == 'i')
		return (ft_print_nbr(va_arg(args, int)));
	if (spec == 'u')
		return (ft_print_unsigned(va_arg(args, unsigned int)));
	if (spec == 'x')
		return (ft_print_hex(va_arg(args, unsigned int), 0));
	if (spec == 'X')
		return (ft_print_hex(va_arg(args, unsigned int), 1));
	if (spec == '%')
		return (ft_putchar_fd('%'));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		printed;
	int		count;

	if (!format)
		return (-1);
	va_start(args, format);
	i = 0;
	count = 0;
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
			printed = ft_handle_format(format[++i], args);
		else if (format[i] == '%')
			printed = 0;
		else
			printed = ft_putchar_fd(format[i]);
		if (printed < 0)
			return (va_end(args), -1);
		count += printed;
		i++;
	}
	va_end(args);
	return (count);
}

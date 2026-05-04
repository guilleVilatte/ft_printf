#include "ft_printf.h"

int	ft_print_char(char c)
{
	return ((int)write(1, &c, 1));
}

int	ft_print_str(const char *s)
{
	int	len;

	if (!s)
		return (ft_print_str("(null)"));
	len = 0;
	while (s[len])
		len++;
	return ((int)write(1, s, len));
}

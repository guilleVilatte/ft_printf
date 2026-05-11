#include "ft_printf.h"
#include <limits.h>
#include <stdio.h>

static void	run_case_char_str(void)
{
	int	ft_count;
	int	std_count;
	char	*null_str;

	null_str = (char *)0;
	ft_count = ft_printf("FT  : %c %s %s\n", 'A', "hello", null_str);
	std_count = printf("STD : %c %s %s\n", 'A', "hello",
			null_str ? null_str : "(null)");
	printf("count -> ft:%d | std:%d\n\n", ft_count, std_count);
}

static void	run_case_numbers(void)
{
	int	ft_count;
	int	std_count;

	ft_count = ft_printf("FT  : %d %i %u\n", -42, INT_MIN, 4294967295u);
	std_count = printf("STD : %d %i %u\n", -42, INT_MIN, 4294967295u);
	printf("count -> ft:%d | std:%d\n\n", ft_count, std_count);
}

static void	run_case_hex_ptr_percent(void)
{
	int		value;
	int		ft_count;
	int		std_count;
	void	*ptr;

	value = 255;
	ptr = &value;
	ft_printf(" %p %p ", 0, 0);
//	printf(" %p %p ", 0, 0);
	ft_count = ft_printf("FT  : %x %X %p %%\n", value, value, ptr);
	std_count = printf("STD : %x %X %p %%\n", value, value, ptr);
	printf("count -> ft:%d | std:%d\n\n", ft_count, std_count);
}

int	main(void)
{
	printf("=== ft_printf basic tests ===\n\n");
	run_case_char_str();
	run_case_numbers();
	run_case_hex_ptr_percent();
	ft_printf("Hola %s, tienes %d años\n", "Ana", 25);
	printf("Hola %s, tienes %d años\n", "Ana", 25);
	ft_printf("Ana", 25, "Hola %s, tienes %d años\n");
	ft_printf("%z");
	return (0);
}

#include <stdio.h>

void	ft_print_number_len(int number)
{
	int	count;

	count = 1;
	while (number >= 10 || number <= -10)
	{
		number /= 10;
		count++;
	}
	printf("%d\n", count);
}


{
	ft_print_number_len(12345);
	ft_print_number_len(-12);
	ft_print_number_len(0);
	return (0);
}

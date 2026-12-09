#include <stdio.h>

void	ft_print_even_odd(int start, int end)
{
	int	i;
	int	mode;

	mode = 0;
	while (mode <= 1 && start <= end)
	{
		i = start;
		while (i <= end)
		{
			if ((i % 2 != 0) == mode)
			{
				if (i == start || i == start + 1)
					printf(mode == 0 ? "Even : " : "Odd : ");
				printf("%d", i);
				if (i + 2 > end)
					printf("\n");
			}
			i++;
		}
		mode++;
	}
}


{
	ft_print_even_odd(5, 10);
	printf("---\n");
	ft_print_even_odd(5, 5);
	printf("---\n");
	ft_print_even_odd(10, 5);
	return (0);
}

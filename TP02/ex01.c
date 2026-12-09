#include <unistd.h>

void	ft_print(void)
{
	write(1, "La vie est un mystere qu'il faut vivre, et non un probleme a resoudre.\n", 71);
}

void	ft_print_more(int number)
{
	int	i;

	i = 0;
	while (i < number)
	{
		ft_print();
		i++;
	}
}


{
	ft_print_more(3);
	return (0);
}

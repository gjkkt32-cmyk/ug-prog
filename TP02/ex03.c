#include <stdio.h>

int	ft_cumulative(int number)
{
	int	sum;
	int	i;

	if (number <= 0)
		return (0);
	sum = 0;
	i = 1;
	while (i <= number)
	{
		sum += i;
		i++;
	}
	return (sum);
}


{
	printf("%d\n", ft_cumulative(5));
	return (0);
}

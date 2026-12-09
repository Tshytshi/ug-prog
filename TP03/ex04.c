#include <stdio.h>
int ft_sqrt(int number)
{
	long i;

	if (number < 0)
		return (-1);
	i = 0;
	while (i * i <= number)
	{
		if (i * i == number)
			return ((int)i);
		i++;
	}
	return (-1);
}
int main(void)
{
	printf("%d\n", ft_sqrt(16));
	printf("%d\n", ft_sqrt(0));
	printf("%d\n", ft_sqrt(26));
	printf("%d\n", ft_sqrt(-4));
	printf("%d\n", ft_sqrt(2147395600));
	return 0;
}

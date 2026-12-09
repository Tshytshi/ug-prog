#include <unistd.h>

void ft_putnbr(int n)
{
	char c;

	if (n >= 10)
		ft_putnbr(n / 10);
	c = '0' + (n % 10);
	write(1, &c, 1);
}

void ft_triangle_v2(int number)
{
	int i;
	int j;

	i = 0;
	while (i <= number)
	{
		j = 0;
		while (j <= i)
		{
			ft_putnbr(j);
			j++;
		}
		if (i != number)
			write(1, "\n", 1);
		i++;
	}
}
int main(void)
{
	ft_triangle_v2(0);
	return 0;
}

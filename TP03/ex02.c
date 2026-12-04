#include <unistd.h>

void ft_triangle(int number)
{
	int i = 1;
	int j;

	while (i <= number)
	{
		j = 0;
		while (j < i)
		{
			write(1, "*", 1);
			j++;
		}
		if (i != number)
			write(1, "\n", 1);
			
		i++;
	}
}

int main(void)
{
	ft_triangle(5);
	return 0;
}

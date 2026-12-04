#include <stdio.h>

void	ft_print_even_numbers_in_range(int start, int end)
{
	int	i = 2;

	if (start > end)
		i = -2;
	if (start == end && start % 2 != 0)
		return ;
	if (start % 2 != 0)
		start += i / 2;
	if (end % 2 != 0)
		end -= i / 2;
	printf("%d", start);

	while (start != end)
	{
		start += i;
		printf(" %d", start);
	}
	printf("\n");
}
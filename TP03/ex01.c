#include <stdio.h>

void ft_print_even_numbers_in_range(int start, int end)
{
	int i = 2;
	long long begin = start;
	long long finish = end;

	if (begin > finish)
		i = -2;
	if (begin == finish && begin % 2 != 0)
		return;
	if (begin % 2 != 0)
		begin += i / 2;
	if (finish % 2 != 0)
		finish -= i / 2;
	printf("%lld", begin);

	while (begin != finish)
	{
		begin += i;
		printf(" %lld", begin);
	}
}
int main(void)
{
	ft_print_even_numbers_in_range(2, 8);
	ft_print_even_numbers_in_range(8, 2);
	ft_print_even_numbers_in_range(-5, 5);
	ft_print_even_numbers_in_range(3, 3);
	return 0;
}
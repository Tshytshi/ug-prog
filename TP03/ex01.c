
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
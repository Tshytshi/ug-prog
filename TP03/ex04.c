
int	ft_sqrt(int number)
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

int ft_is_prime(int number)
{
    if (number % 2 == 0 || number <= 1)
    {
        return 0;
    }
    for (int i = 3; i * i <= number; i += 2)
    {
        if (number % i == 0)
        {
            return 0;
        }
    }
    return 1;
}

int ft_find_next_prime(int number)
{
    int i = number;

    while (1)
    {
        if (ft_is_prime(i))
            return i;
        i++;
    }
}
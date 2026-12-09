#include <stdio.h>
int ft_is_prime(int number)
{
    if (number <= 1)
        return 0;
    if (number == 2)
        return 1;
    if (number % 2 == 0)
        return 0;

    for (int i = 3; i * i <= number; i += 2)
    {
        if (number % i == 0)
            return 0;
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
int main(void)
{
    printf("%d\n", ft_find_next_prime(-10));
    printf("%d\n", ft_find_next_prime(2));
    printf("%d\n", ft_find_next_prime(8));
    printf("%d\n", ft_find_next_prime(1000));
}
#include <stdio.h>
int ft_power(int number, int power)
{
    if (power < 0)
    {
        return 0;
    }
    if (power == 0)
        return 1;

    return number * ft_power(number, power - 1);
}
int main(void)
{
    printf("%d\n", ft_power(2, 4));
    printf("%d\n", ft_power(7, 0));
    printf("%d\n", ft_power(0, 0));
    printf("%d\n", ft_power(-2, 3));
    printf("%d\n", ft_power(2, -1));
    return 0;
}

// #include <stdio.h>

int ft_super_is_prime(int number){

    if (number <= 1)
        return 0;
    if (number == 2)
        return 1;
    if (number % 2 == 0)
        return 0;

    for (long long i = 3; i * i <= number; i += 2)
    {
        if (number % i == 0)
            return 0;
    }
    return 1;
}

// int main(void)
// {
//     printf("%d\n", ft_super_is_prime(7));
//     return 0;
// }

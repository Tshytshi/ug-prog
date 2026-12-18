// #include <stdio.h>

int ft_super_sqrt(int number)
{
    if (number < 0)
        return -1;
        
    long i;

    for (i = 0; i * i <= number; i++){
        for (long j = 1; j * j <= number; j *= 2){
            if (i * i == number)
                return ((long)i);
        }
    }
	return -1;
}

// int main(void)
// {
// 	printf("%d\n", ft_super_sqrt(16));
// 	printf("%d\n", ft_super_sqrt(0));
// 	printf("%d\n", ft_super_sqrt(26));
// 	printf("%d\n", ft_super_sqrt(-4));
// 	return 0;
// }
// #include <stdio.h>

int ft_super_cumulative(int number){
    long long somme = 0;
    somme = (long)number * ((long)number + 1) / 2;
    return somme;
}

// int main(void)
// {
//     printf("%d\n", ft_super_cumulative(88888));
//     return 0;
// }

#include <stdio.h>

int ft_cumulative(int number)
{
    int somme = 0;

    for (int i = 1; i <= number; i++)
    {
        somme += i;
    }

    return(somme);
}
 int main(void){
    printf("%d\n", ft_cumulative(65535));
 }
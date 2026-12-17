// #include <stdio.h>

void ft_swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

// int main(void)
// {
//     int a = 12;
//     int b = 42;
//     printf("Avant : a = %d, b = %d\n", a, b);
//     ft_swap(&a, &b);
//     printf("Apres : a = %d, b = %d\n", a, b);
//     return 0;
// }
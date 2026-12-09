// #include <stdio.h>

// void ft_print_int_tab(int tab[], int size)
// {
//     if (size <= 0)
//         return;

//     for (int i = 0; i < size; i++)
//         printf("%d", tab[i]);
//     printf("\n");
// }

void ft_array_cpy(int src[], int dest[], int size)
{
    if (size <= 0)
        return;
    for (int i = 0; i < size; i++)
        dest[i] = src[size - 1 - i];
}

// int main(void)
// {
//     int desti[10];
//     int size = 10;
//     int mytab[] = {1, 2, 3, 1, 6, 8, 9, 9, 2000, -4};
//     ft_array_cpy(mytab, desti, size);
//     ft_print_int_tab(mytab, size);
//     return 0;
// }

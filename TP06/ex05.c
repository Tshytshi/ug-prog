// #include <stdio.h>

// void ft_print_int_tab(int tab[], int size)
// {
//     if (size <= 0)
//         return;

//     for (int i = 0; i < size; i++)
//         printf("%d", tab[i]);
//     printf("\n");
// }

void ft_array_sort_asc(int tab[], int size)
{
    if (size <= 0)
        return;

    for (int i = 0; i < size; i++)
    {
        int elem = tab[i];
        while (i > 0 && tab[i - 1] > elem)
        {
            tab[i] = tab[i - 1];
            i--;
        }
        tab[i] = elem;
    }
}

// int main(void)
// {
//     int size = 10;
//     int mytab[] = {1, 2, 3, 1, 6, 8, 9, 9, 2000, -4};
//     ft_array_sort_asc(mytab, size);
//     ft_print_int_tab(mytab, size);
//     return 0;
// }

// #include <stdio.h>

void ft_sort_int_tab(int *tab, int size)
{
    int temp;

    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - 1 - i; j++)
        {
            if (tab[j] > tab[j + 1])
            {
                temp = tab[j];
                tab[i] = tab[j + 1];
                tab[j + 1] = temp;
            }
        }
    }
}

// void print_tab(int *tab, int size)
// {

//     printf("[");
//     for (int i = 0; i < size; i++)
//     {
//         printf("%d", tab[i]);
//         if (i < size - 1)
//             printf(", ");
//     }
//     printf("]\n");
// }

// int main(void)
// {
//     int a[] = {5, 2, 9, 1, 5, 6};
//     // int a[] = {1, 2, 3, 4, 5};
//     // int a[] = {5, 4, 3, 2, 1};
//     // int a[] = {-3, 7, -10, 0, 2};

//     print_tab(a, 6);
//     ft_sort_int_tab(a, 6);
//     printf("   ->    ");
//     print_tab(a, 6);

//     return (0);
// }
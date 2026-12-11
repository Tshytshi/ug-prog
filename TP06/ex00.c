// #include <stdio.h>
void ft_print_int_tab(int tab[], int size)
{
    if (size <= 0)
        return;

    for (int i = 0; i < size; i++)
    {
        printf("%d", tab[i]);

        if (i != size - 1)
            printf(" ");
    }
    printf("\n");
}
// int main(void)
// {
//     int size = 10;
//     int mytab[] = {1, 2, 3, 1, 6, 8, 9, 9, 2000, -4};
//     ft_print_int_tab(mytab, size);
//     return 1;
// }
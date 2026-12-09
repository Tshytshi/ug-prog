// #include <stdio.h>
int ft_get_index(int tab[], int size, int search)
{
    if (size <= 0)
        return 0;

    for (int i = 0; i < size; i++)
    {
        if (tab[i] == search)
            return i;
    }
    return -1;
}

// int main(void)
// {
//     int size = 10;
//     int mytab[] = {1, 2, 3, 1, 6, 8, 9, 9, 2000, -4};
//     printf("%d", ft_get_index(mytab, size, 8));
//     return 0;
// }
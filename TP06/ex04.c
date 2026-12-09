// #include <stdio.h>

int ft_array_cmp(int tab1[], int size1, int tab2[], int size2)
{
    if (size1 != size2 || size1 < 0 || size2 < 0)
        return 0;

    for (int i = 0; i < size1; i++)
    {
        if (tab1[i] != tab2[i])
            return 0;
    }
    return 1;
}

// int main(void)
// {
//     int s1 = 5;
//     int s2 = 5;
//     int o1[] = {1, 2, 3, 1, 6};
//     int o2[] = {1, 2, 3, 1, 6};
//     printf("%d", ft_array_cmp(o1, s1, o2, s2));
//     return 0;
// }
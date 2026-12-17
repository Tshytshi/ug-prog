// #include <stdio.h>

void ft_rev_int_tab(int *tab, int size)
{
    int temp;

    for (int i = 0; i < size / 2; i++){
        temp = tab[i];
        tab[i] = tab[size - 1 - i];
        tab[size - 1 - i] = temp;
    }
}

// void print_tableau(int *tab, int size)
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

// int	main(void)
// {
// 	int	pair[] = {1, 2, 3, 4, 5, 6};
// 	int	impair[] = {1, 2, 3, 4, 5};
// 	int	un[] = {42};
// 	int	vide[] = {0};

// 	printf("pair   : ");
// 	print_tableau(pair, 6);
// 	ft_rev_int_tab(pair, 6);
// 	printf("   ->    ");
// 	print_tableau(pair, 6);

// 	printf("impair : ");
// 	print_tableau(impair, 5);
// 	ft_rev_int_tab(impair, 5);
// 	printf("   ->    ");
// 	print_tableau(impair, 5);

// 	printf("taille 1 : ");
// 	ft_rev_int_tab(un, 1);
// 	print_tableau(un, 1);

// 	printf("taille 0 : ");
// 	ft_rev_int_tab(vide, 0);
// 	print_tableau(vide, 0);

// 	return (0);
// }
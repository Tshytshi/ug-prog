#include <stdio.h>

void ft_print_even_odd_asc(int start, int end)
{
    if (start != end || start % 2 == 0)
        printf("Even : ");

    for (int i = start; i <= end; i++)
    {
        if (i % 2 == 0)
            printf("%d", i);
    }
    if (start != end || start % 2 == 0)
        printf("\n");

    if (start != end || start % 2 != 1)
        printf("Odd : ");

    for (int i = start; i <= end; i++)
    {
        if (i % 2 != 0)
            printf("%d", i);
    }
    if (start != end || start % 2 != 0)
        printf("\n");
}

void ft_print_even_odd_outro(int start, int end)
{
    if (start != end || start % 2 == 0)
        printf("Even : ");
        
    for (int i = start; i >= end; i--)
    {
        if (i % 2 == 0)
            printf("%d", i);
    }
    if (start != end || start % 2 == 0)
        printf("\n");

    if (start != end || start % 2 != 0)
        printf("Odd : ");

    for (int i = start; i >= end; i--)
    {
        if (i % 2 != 0)
            printf("%d", i);
    }
    if (start != end || start % 2 != 0)
        printf("\n");
}

void ft_print_even_odd(int start, int end)
{
    if (start < end)
        ft_print_even_odd_asc(start, end);
    else
        ft_print_even_odd_outro(start, end);
}

int main(void)
{
    ft_print_even_odd(-5, -5);
}
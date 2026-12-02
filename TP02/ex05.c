#include <stdio.h>

static void print_line(const char *label, int start, int end, int odd)
{
    int found = 0;

    for (long long i = start; i <= end; i++)
    {
        if ((i % 2 != 0) == odd)
        {
            if (!found)
                printf("%s : ", label);
            printf("%d", (int)i);
            found = 1;
        }
    }
    if (found)
        printf("\n");
}

void ft_print_even_odd(int start, int end)
{
    print_line("Even", start, end, 0);
    print_line("Odd", start, end, 1);
}
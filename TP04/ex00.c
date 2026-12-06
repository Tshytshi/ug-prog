#include <unistd.h>

void ft_square_line(char left, char mid, char right, int x)
{

    for (int i = 0; i < x; i++)
    {
        if (i == 0)
            write(1, &left, 1);
        else if (i == x - 1)
            write(1, &right, 1);
        else
            write(1, &mid, 1);
    }
    write(1, "\n", 1);
}
void ft_square_one(int x, int y)
{
    if (x <= 0 || y <= 0)
    {
        return;
    }
    for (int j = 0; j < y; j++)
    {
        if (j == 0 || j == y - 1)
            ft_square_line('o', '-', 'o', x);
        else
            ft_square_line('|', ' ', '|', x);
    }
}
int main(void)
{
    ft_square_one(5, 3);
    ft_square_one(5, 1);
    ft_square_one(1, 1);
    ft_square_one(1, 5);
    ft_square_one(4, 4);
    return 0;
}
// #include <stdio.h>

int ft_strlen(char *str)
{
    int i;

    for (i = 0; str[i] != '\0'; i++)
        ;
    return i;
}

// int main(void)
// {
//     printf("%d\n", ft_strlen("Four"));
//     return (0);
// }
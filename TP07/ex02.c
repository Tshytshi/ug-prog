// #include <unistd.h>

void ft_str_cpy(char *src, char *dest)
{
    int i = 0;

    if (!src || !dest)
        return;

    while (src[i] != '\0' && dest[i] != '\0')
    {
        dest[i] = src[i];
        i++;
    }
}

// int main(void)
// {
//     char src[] = "Piou";
//     char dest[] = "Anticonstitutionnellement";
//     ft_str_cpy(src, dest);
//     for (int i = 0; dest[i] != '\0'; i++)
//         write(1, &dest[i], 1);
//     return 0;
// }

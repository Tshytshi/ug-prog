// #include <unistd.h>

void ft_str_n_cpy(char *src, char *dest, int n)
{
    int i = 0;

    if (!dest || !src || n == 0)
        return;

    while (i < n && src[i] != '\0')
    {
        dest[i] = src[i];
        i++;
    }
}
// int main(void)
// {
//     char src[] = "Piou";
//     char dest[] = "Anticonstitutionnellement";
//     ft_str_n_cpy(src, dest, 10);
//     for (int i = 0; dest[i] != '\0'; i++)
//         write(1, &dest[i], 1);
//     return 0;
// }
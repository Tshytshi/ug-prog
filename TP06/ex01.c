
int ft_get_average(int tab[], int size)
{
    int somme = 0;
    int moyenne = 0;
    if (size <= 0)
        return 0;

    for (int i = 0; i < size; i++)
        somme += tab[i];

    moyenne = somme / size;
    return moyenne;
}

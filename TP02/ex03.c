
int ft_cumulative(int number)
{
    int somme = 0;

    for (int i = 1; i <= number; i++)
    {
        somme += i;
    }

    return(somme);
}


int ft_iterative_factorial(int nbr)
{
    int resultat = 1;

    if (nbr < 0)
        return 0;

    while (nbr > 1)
    {
        resultat = resultat * nbr;
        nbr--;
    }
    return resultat;
}
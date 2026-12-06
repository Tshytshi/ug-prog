
int ft_recursive_factorial(int nbr)
{
    if (nbr == 0)
        return 0;
    else
        return nbr * ft_recursive_factorial(nbr - 1);
}
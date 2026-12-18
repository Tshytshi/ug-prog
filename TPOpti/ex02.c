// #include <stdio.h>

int ft_super_sqrt(int number)
{
    long lo;
    long hi;
    long mid;

    if (number < 0)
        return (-1);
    lo = 0;
    hi = 46340;
    while (lo <= hi)
    {
        mid = lo + (hi - lo) / 2;
        if (mid * mid == number)
            return ((int)mid);
        if (mid * mid < number)
            lo = mid + 1;
        else
            hi = mid - 1;
    }
    return (-1);
}

// int main(void)
// {
// 	printf("%d\n", ft_super_sqrt(16));
// 	printf("%d\n", ft_super_sqrt(0));
// 	printf("%d\n", ft_super_sqrt(26));
// 	printf("%d\n", ft_super_sqrt(-4));
// 	return 0;
// }
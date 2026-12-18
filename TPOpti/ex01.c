// #include <stdio.h>

int ft_super_power(int number, int power)
{
    long resu = 1;

    if (power < 0)
        return 0;
    if (power == 0 || number == 1)
        return 1;
    if (power == 1)
        return number;

    while (power > 0){
        if (power % 2 == 1){
            resu = resu * number;
        }
        power = power /2;
        if (power > 0){
            number = number * number;
        }
    }
    return (resu);
}

// int main(){
//     printf("%d",ft_super_power(10,4));
//     return 0;
// }
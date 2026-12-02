#include <stdio.h>

void ft_print_number_len(int number) {

    int compteur = 0;

    if (number == 0){
        compteur = 1;
    }
    while (number != 0){
        number = number / 10;
        compteur++;
    }

    printf("%d\n", compteur);
}
int main(void){
    ft_print_number_len(-12);
}
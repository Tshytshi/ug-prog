#include <unistd.h>

void ft_print(void)
{
    write(1,"La vie est raide\n",17);
} 
int main(void){
    ft_print();
    return 0;
}
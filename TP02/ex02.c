
int ft_is_even(int number)
{ 
    if ( number % 2 == 0 )
        return 1;
    return 0;
}

int main(){
    int result;
    result = ft_is_even(12);
    printf("%d", result);
    return 0;
}

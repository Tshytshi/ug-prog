// #include <stdio.h>

int ft_strstr(char *src, char *search)
{
    int	i = 0, j = 0;

	if (!src || !search)
		return (0);

	while (src[i])
	{
		while (search[j] && src[i + j] == search[j])
			j++;
		if (!search[j])
			return (1);
		i++;
	}
	return (!search[0]);
}
// int main(void)
// {
// 	printf("%d", ft_strstr("Bonjour","jour"));
	
// 	return 0;
// }
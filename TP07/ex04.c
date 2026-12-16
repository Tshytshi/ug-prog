// #include <unistd.h>
char *ft_substr(char *str, int start, int length)
{
	int len = 0, i = 0;

	if (!str)
		return (0);

	while (str[len])
		len++;
	if (start < 0 || length < 0 || start >= len)
	{
		str[0] = '\0';
		return (str);
	}

	while (i < length && str[start + i])
	{
		str[i] = str[start + i];
		i++;
	}
	str[i] = '\0';
	return (str);
}

// int main(void)
// {
// 	char phrase[] = "J aime les poney";
// 	char *str=ft_substr(phrase, 11, 5);
// 	for (int i = 0; str[i] != '\0'; i++)
// 		write(1, &str[i], 1);
// 	return 0;
// }

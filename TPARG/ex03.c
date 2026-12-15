#include <unistd.h>

int	main(int argc, char **argv)
{
	char	*temp;
	int		i, j, k;

	for (i = 1; i < argc; i++)
		for (j = i + 1; j < argc; j++)
		{
			for (k = 0; argv[i][k] && argv[i][k] == argv[j][k]; k++);
			if ((unsigned char)argv[i][k] > (unsigned char)argv[j][k])
				temp = argv[i], argv[i] = argv[j], argv[j] = temp;
		}
	for (i = 1; i < argc; i++)
	{
		for (k = 0; argv[i][k]; k++)
			write(1, &argv[i][k], 1);
		write(1, "\n", 1);
	}
}
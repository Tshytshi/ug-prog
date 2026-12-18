// static void	sift_down(int tab[], int root, int size)
// {
// 	int	child;
// 	int	tmp;

// 	while (2 * root + 1 < size)
// 	{
// 		child = 2 * root + 1;
// 		if (child + 1 < size && tab[child] < tab[child + 1])
// 			child++;
    // 		if (tab[root] >= tab[child])
// 			return ;
// 		tmp = tab[root];
// 		tab[root] = tab[child];
// 		tab[child] = tmp;
// 		root = child;
// 	}
// }

void ft_super_array_sort(int tab[], int size)
{
	int	i;
	int	tmp;

	if (size < 2)
		return ;
	i = size / 2 - 1;
	while (i >= 0)
	{
		sift_down(tab, i, size);
		i--;
	}
	i = size - 1;
	while (i > 0)
	{
		tmp = tab[0];
		tab[0] = tab[i];
		tab[i] = tmp;
		sift_down(tab, 0, i);
		i--;
	}
}
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 15:04:31 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/22 14:36:46 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int		solve(char **array, int size);
char	**set_malloc(int row, int col);
void	free_malloc(char **array, int row);
void	show(char **table, int row, int col);

int	can_use(char *str)
{
	int	len;
	int	count;

	len = 0;
	count = 0;
	while (str[len] != '\0')
	{
		if (str[len] != ' ' && (str[len] < '1' || str[len] > '9'))
			return (0);
		if (str[len] != ' ')
			count++;
		len++;
	}
	if (count % 4 != 0)
		return (0);
	return (count / 4);
}

void	set_array(char **array, char *str, int size)
{
	int	i;
	int	j;
	int	k;

	i = 0;
	j = 0;
	k = 0;
	while (str[k] != '\0')
	{
		if (str[k] != ' ')
		{
			array[i][j] = str[k];
			j++;
		}
		if (j == size)
		{
			array[i][j] = '\0';
			i++;
			j = 0;
		}
		k++;
	}
}

int	main(int pr, char *strs[101])
{
	char	**array;
	int		size;

	if (pr != 2 || can_use(strs[1]) == 0)
	{
		write(1, "Error.", 6);
		return (0);
	}
	size = can_use(strs[1]);
	array = set_malloc(4, size);
	if (array == NULL)
	{
		write(1, "Error in malloc.", 16);
		return (0);
	}
	set_array(array, strs[1], size);
	if (solve(array, size) == 0)
		write(1, "Error.", 6);
	free_malloc(array, 4);
	return (0);
}
// T B L R
//"4 3 2 1   1 2 2 2   4 3 2 1   1 2 2 2"
//"1 2 3 3   4 2 1 2   1 2 3 3   4 2 1 2"
//"3 1 2 2 5   2 4 3 2 1   2 2 1 4 3   4 2 3 2 1"
//"3 2 1 2   1 2 3 2   3 2 3 1   2 3 1 3"
//"2 6 3 2 4 1 3   2 1 3 2 2 4 3   3 1 2 4 3 3 2   2 2 3 1 2 3 4"
//"2 2 1 3 2 5   3 3 4 2 3 1   3 1 2 2 3 3   3 4 2 2 3 1"
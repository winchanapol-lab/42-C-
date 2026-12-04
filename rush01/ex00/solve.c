/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   solve.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 16:08:06 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/22 17:39:16 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int		check(char **table, char **array, int size);
int		not_same(char **table, int *index, int num, int size);
char	**set_malloc(int row, int col);
void	free_malloc(char **array, int row);
void	show(char **table, int row, int col);
void	pre_add(char **table, char **array, int size);

void	set_table(char **table, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = 0;
		while (j < size)
		{
			table[i][j] = '0';
			j++;
		}
		table[i][j] = '\0';
		i++;
	}
}

int	get_space(char **table, int *index, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = 0;
		while (j < size)
		{
			if (table[i][j] == '0')
			{
				index[0] = i;
				index[1] = j;
				return (1);
			}
			j++;
		}
		i++;
	}
	return (0);
}

int	is_it(char **table, char **array, int size)
{
	if (check(table, array, size))
	{
		show(table, size, size);
		return (1);
	}
	return (0);
}

int	find(char **table, char **array, int size)
{
	int	index[2];
	int	num;
	int	ans;

	ans = 0;
	if (!get_space(table, index, size))
		return (is_it(table, array, size));
	num = 1;
	while (num <= size)
	{
		if (not_same(table, index, num, size))
		{
			table[index[0]][index[1]] = '0' + num;
			ans = find(table, array, size);
			if (ans != 0)
				return (1);
			table[index[0]][index[1]] = '0';
		}
		num++;
	}
	return (ans);
}

int	solve(char **array, int size)
{
	char	**table;
	int		ans;

	table = set_malloc(size, size);
	set_table(table, size);
	pre_add(table, array, size);
	ans = find(table, array, size);
	free_malloc(table, size);
	return (ans);
}

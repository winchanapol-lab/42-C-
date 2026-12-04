/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pre_add.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 12:53:23 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/22 14:25:50 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	add_line_ver(char **table, int size, int row, int type)
{
	int	j;

	j = 0;
	if (type)
	{
		while (j < size)
		{
			table[row][j] = '1' + j;
			j++;
		}
		return ;
	}
	while (j < size)
	{
		table[row][j] = '0' + size - j;
		j++;
	}
}

void	add_line_hor(char **table, int size, int col, int type)
{
	int	j;

	j = 0;
	if (type)
	{
		while (j < size)
		{
			table[j][col] = '1' + j;
			j++;
		}
		return ;
	}
	while (j < size)
	{
		table[j][col] = '0' + size - j;
		j++;
	}
}

void	pre_add(char **table, char **array, int size)
{
	int	j;

	j = 0;
	while (j < size)
	{
		if (array[0][j] == '1')
			table[0][j] = '0' + size;
		if (array[0][j] == '0' + size)
			add_line_hor(table, size, j, 1);
		if (array[1][j] == '1')
			table[size - 1][j] = '0' + size;
		if (array[1][j] == '0' + size)
			add_line_hor(table, size, j, 0);
		if (array[2][j] == '1')
			table[j][0] = '0' + size;
		if (array[2][j] == '0' + size)
			add_line_ver(table, size, j, 1);
		if (array[3][j] == '1')
			table[j][size - 1] = '0' + size;
		if (array[3][j] == '0' + size)
			add_line_ver(table, size, j, 0);
		j++;
	}
}

// void	pre_add_v2(char **table, char **array, int size)
// {
// 	int	i;
// 	int	j;
// 	int	l;
// 	int	r;

// 	i = 0;
// 	while (i < 4)
// 	{
// 		j = 0;
// 		while (j < size)
// 		{
// 			l = (i >= 2) * j + (i == 1) * (size - 1);
// 			r = (i < 2) * j + (i >= 2) * (i % 2) * (size - 1);
// 			printf("\nl = %d r = %d\n", l, r);
// 			if (array[i][j] == '1')
// 				table[l][r] = '0' + size;
// 			if (array[i][j] == '0' + size)
// 				table[l][r] = '1';
// 			j++;
// 		}
// 		i++;
// 	}
// }

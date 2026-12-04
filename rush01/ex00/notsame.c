/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   notsame.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 19:21:17 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/22 19:36:11 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

void	show(char **table, int row, int col)
{
	int	i;
	int	j;

	i = 0;
	while (i < row)
	{
		j = 0;
		while (j < col)
		{
			write(1, &table[i][j], 1);
			j++;
			if (j != col)
				write(1, " ", 1);
		}
		write(1, "\n", 1);
		i++;
	}
}

int	not_same(char **table, int *index, int num, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (table[index[0]][i] == num + '0'
			|| table[i][index[1]] == num + '0')
			return (0);
		i++;
	}
	return (1);
}

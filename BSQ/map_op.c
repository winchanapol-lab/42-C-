/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_op.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:01:32 by cbaotong          #+#    #+#             */
/*   Updated: 2026/12/02 14:28:28 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"

int	min(int a, int b)
{
	if (a < b)
		return (a);
	return (b);
}

void	swar(t_point *t_po, int n, int i, int j)
{
	t_po->max = n;
	t_po->row = i;
	t_po->col = j;
}

t_point	push_bsq(t_map *map)
{
	int		i;
	int		j;
	t_point	t_po;

	t_po = get_bsq(map);
	i = t_po.row - t_po.max + 1;
	while (i <= t_po.row)
	{
		j = t_po.col - t_po.max + 1;
		while (j <= t_po.col)
		{
			map->grid[i][j] = t_po.max;
			j++;
		}
		i++;
	}
	return (t_po);
}

t_point	get_bsq(t_map *map)
{
	t_point	t_po;
	int		i;
	int		j;
	int		cut;

	t_po.max = 0;
	i = 1;
	while (i < map->rows)
	{
		j = 1;
		while (j < map->cols)
		{
			cut = min(map->grid[i][j - 1], map->grid[i - 1][j - 1]);
			if (map->grid[i][j] != 0)
				map->grid[i][j] = 1 + min(map->grid[i - 1][j], cut);
			if (t_po.max < map->grid[i][j])
				swar(&t_po, map->grid[i][j], i, j);
			j++;
		}
		i++;
	}
	return (t_po);
}

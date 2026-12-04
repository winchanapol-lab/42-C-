/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_map.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nitsatay <nitsatay@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:28:32 by nitsatay          #+#    #+#             */
/*   Updated: 2026/12/02 11:28:33 by nitsatay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"

void	free_map(t_map *map)
{
	int	r;

	if (!map)
		return ;
	if (map->grid)
	{
		r = 0;
		while (r < map->rows)
		{
			free(map->grid[r]);
			r++;
		}
		free(map->grid);
	}
	free(map);
}

static int	fill_int_row(char *line, int *row, t_map *map)
{
	int	c;

	c = 0;
	while (c < map->cols)
	{
		if (line[c] == map->empty)
			row[c] = 1;
		else if (line[c] == map->obs)
			row[c] = 0;
		else
			return (0);
		c++;
	}
	if (line[c] != '\n')
		return (0);
	return (1);
}

static int	build_grid(char *grid_start, t_map *map, size_t rem_bytes)
{
	int		r;
	size_t	pos;

	map->cols = 0;
	while ((size_t)map->cols < rem_bytes && grid_start[map->cols] != '\n')
		map->cols++;
	if (map->cols < 1
		|| (size_t)map->rows * (size_t)(map->cols + 1) != rem_bytes)
		return (0);
	map->grid = malloc(sizeof(int *) * map->rows);
	if (!map->grid)
		return (0);
	r = 0;
	pos = 0;
	while (r < map->rows)
	{
		map->grid[r] = malloc(sizeof(int) * map->cols);
		if (!map->grid[r] || !fill_int_row(&grid_start[pos], map->grid[r], map))
			return (map->rows = r + (map->grid[r] != NULL), 0);
		pos += map->cols + 1;
		r++;
	}
	return (1);
}

static int	parse_header(char *raw, size_t i, t_map *map)
{
	size_t	j;
	char	temp;

	if (raw[i - 1] < 32 || raw[i - 1] > 126 || raw[i - 2] < 32
		|| raw[i - 2] > 126 || raw[i - 3] < 32 || raw[i - 3] > 126)
		return (0);
	if (raw[i - 3] == raw[i - 2] || raw[i - 3] == raw[i - 1]
		|| raw[i - 2] == raw[i - 1])
		return (0);
	j = 0;
	while (j < i - 3)
	{
		if (raw[j] < '0' || raw[j] > '9')
			return (0);
		j++;
	}
	map->empty = raw[i - 3];
	map->obs = raw[i - 2];
	map->full = raw[i - 1];
	temp = raw[i - 3];
	raw[i - 3] = '\0';
	map->rows = ft_atoi(raw);
	raw[i - 3] = temp;
	return (map->rows > 0);
}

t_map	*parse_map(char *raw_files, size_t total_bytes)
{
	size_t	i;
	t_map	*map;

	i = 0;
	while (i < total_bytes && raw_files[i] != '\n')
		i++;
	if (i == total_bytes || i < 4)
		return (NULL);
	map = malloc(sizeof(t_map));
	if (!map)
		return (NULL);
	map->grid = NULL;
	if (!parse_header(raw_files, i, map)
		|| !build_grid(&raw_files[i + 1], map, total_bytes - i - 1))
	{
		free_map(map);
		return (NULL);
	}
	return (map);
}

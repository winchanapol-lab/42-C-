/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:29:28 by nitsatay          #+#    #+#             */
/*   Updated: 2026/12/02 14:28:19 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"

void	print_map(t_map *map)
{
	int		i;
	int		j;
	char	c;

	if (!map)
		return ;
	j = 0;
	c = 0;
	while (j < map->rows)
	{
		i = 0;
		while (i < map->cols)
		{
			c = map->grid[j][i] + '0';
			write(1, &c, 1);
			i++;
		}
		write(1, "\n", 1);
		j++;
	}
}

void	change(t_map *map, t_point t_po)
{
	int	i;
	int	j;

	i = 0;
	while (i < map->rows)
	{
		j = 0;
		while (j < map->cols)
		{
			if (map->grid[i][j] == t_po.max &&
				i <= t_po.row && j <= t_po.col)
				write(1, &map->full, 1);
			else if (map->grid[i][j] != 0)
				write(1, &map->empty, 1);
			else
				write(1, &map->obs, 1);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
}

static void	process_stream(int fd)
{
	size_t	total_bytes;
	char	*raw_files;
	t_map	*map;
	t_point	t_po;

	total_bytes = 0;
	raw_files = read_all(fd, &total_bytes);
	if (!raw_files)
	{
		ft_putstr("map error\n", 2);
		return ;
	}
	map = parse_map(raw_files, total_bytes);
	if (!map)
	{
		ft_putstr("map error\n", 2);
		free(raw_files);
		return ;
	}
	ft_putstr("Good read\n", 1);
	t_po = push_bsq(map);
	change(map, t_po);
	free_map(map);
	free(raw_files);
}

static void	ft_file(char *file)
{
	int	fd;

	fd = open(file, O_RDONLY);
	if (fd < 0)
	{
		ft_putstr("map error\n", 2);
		return ;
	}
	process_stream(fd);
	close(fd);
}

int	main(int argc, char **files)
{
	int	i;

	if (argc == 1)
	{
		process_stream(0);
		return (0);
	}
	i = 1;
	while (i < argc)
	{
		ft_file(files[i]);
		if (i + 1 < argc)
			write(1, "\n", 1);
		i++;
	}
	return (0);
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsq.h                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 17:07:33 by nitsatay          #+#    #+#             */
/*   Updated: 2026/12/02 14:16:51 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BSQ_H
# define BSQ_H

# include <fcntl.h>
# include <unistd.h>
# include <stdlib.h>
# include <errno.h>
# include <libgen.h>
# include <stdio.h>

typedef struct s_buf
{
	char	*data;
	size_t	len;
	size_t	cap;
}	t_buf;

typedef struct s_point
{
	int	row;
	int	col;
	int	max;
}	t_point;

typedef struct s_map
{
	int		rows;
	int		cols;
	char	empty;
	char	obs;
	char	full;
	int		**grid;
}	t_map;

void	ft_putstr(char *str, int std);
int		ft_atoi(char *str);
void	*ft_memcpy(void *dst, const void *src, size_t n);
void	ft_print_error(char *file, char *str_err);
char	*read_all(int fd, size_t *out_len);
t_map	*parse_map(char *raw_files, size_t total_bytes);
void	free_map(t_map *map);
t_point	push_bsq(t_map *map);
t_point	get_bsq(t_map *map);

#endif

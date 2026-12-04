/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   malloc_files.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 17:47:50 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/30 14:21:09 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

char	**set_strs(int size)
{
	char	**strs;

	if (size < 0)
		return (NULL);
	strs = (char **) malloc((size + 1) * sizeof(char *));
	return (strs);
}

char	*grow(char *old, long size, long *cap)
{
	char	*new;
	long	i;

	new = malloc(*cap * 2);
	if (new == NULL)
	{
		free(old);
		return (NULL);
	}
	i = 0;
	while (i < size)
	{
		new[i] = old[i];
		i++;
	}
	free(old);
	*cap *= 2;
	return (new);
}

int	read_all(int fd, char **data, long *size)
{
	long	cap;
	ssize_t	n;

	cap = 4096;
	*size = 0;
	*data = malloc(cap);
	while (*data != NULL)
	{
		if (cap - *size < 4096)
			*data = grow(*data, *size, &cap);
		if (*data == NULL)
			break ;
		n = read(fd, *data + *size, cap - *size);
		if (n <= 0)
			return (n);
		*size += n;
	}
	return (-2);
}

int	tail_fd(int fd, long count)
{
	char	*data;
	long	size;
	int		ret;

	ret = read_all(fd, &data, &size);
	if (ret == 0)
		write_tail(data, size, count);
	free(data);
	return (ret);
}

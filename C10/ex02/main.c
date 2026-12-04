/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 13:46:39 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/30 14:21:36 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

void	print(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0' && i < 4096)
	{
		write(2, &str[i], 1);
		i++;
	}
}

void	print_error_file(char *com, char *str)
{
	print(com);
	print(": cannot open \'");
	print(str);
	print("\' for reading: ");
	print(strerror(errno));
	print("\n");
}

int	tail_file(char *cmd, char *file, long count, int *hdr)
{
	int	fd;
	int	ret;

	fd = 0;
	if (file[0] != '-' || file[1] != '\0')
		fd = open(file, O_RDONLY);
	if (fd == -1)
	{
		print_error_file(cmd, file);
		return (1);
	}
	print_header(file, hdr);
	ret = (tail_fd(fd, count) < 0);
	if (ret)
		print_error_read(cmd, file);
	if (fd != 0)
		close(fd);
	return (ret);
}

int	read_files(int pr, char **strs, long count)
{
	int	i;
	int	ret;
	int	hdr;

	hdr = 0;
	if (pr > 2)
		hdr = 1;
	ret = 0;
	i = 1;
	if (pr == 1)
		ret = tail_file(strs[0], "-", count, &hdr);
	while (i < pr)
	{
		if (tail_file(strs[0], strs[i], count, &hdr))
			ret = 1;
		i++;
	}
	return (ret);
}

int	main(int pr, char **strs)
{
	long	pass;
	int		ret;
	char	**files_name;

	files_name = slipte_input(&pr, strs, &pass);
	if (files_name == NULL)
		return (1);
	files_name[0] = strs[0];
	ret = 0;
	if (pass == -2)
	{
		print("usage: ft_tail -c N [file ...]\n");
		ret = 1;
	}
	else if (pass != 0)
		ret = read_files(pr, files_name, pass);
	free(files_name);
	return (ret);
}

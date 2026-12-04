/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 16:18:42 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/29 18:08:08 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <fcntl.h>

void	print(char *str, int type)
{
	int	i;

	i = 0;
	while (str[i] != '\0' && i < 4096)
	{
		write(type, &str[i], 1);
		i++;
	}
}

int	ft_display_file(int fp)
{
	char	buf;
	ssize_t	n;

	n = read(fp, &buf, 1);
	while (n > 0)
	{
		write(1, &buf, 1);
		n = read(fp, &buf, 1);
	}
	return (n);
}

int	main(int pr, char **strs)
{
	int	fp;

	if (pr < 2)
	{
		print("File name missing.\n", 2);
		return (0);
	}
	if (pr > 2)
	{
		print("Too many arguments.\n", 2);
		return (0);
	}
	fp = open(strs[1], O_RDONLY);
	if (fp == -1 || ft_display_file(fp) == -1)
	{
		print("Cannot read file.\n", 2);
		return (0);
	}
	close(fp);
	return (0);
}

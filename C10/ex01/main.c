/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 18:54:27 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/29 18:54:43 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <errno.h>
#include <fcntl.h>
#include <string.h>

#define BUF_SIZE 28672

void	print(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		write(2, &str[i], 1);
		i++;
	}
}

void	print_error(char *cmd, char *file)
{
	print(cmd);
	print(": ");
	print(file);
	print(": ");
	print(strerror(errno));
	print("\n");
}

int	cat_files(int fd)
{
	char	buf[BUF_SIZE];
	ssize_t	n;

	n = read(fd, buf, BUF_SIZE);
	while (n > 0)
	{
		write(1, buf, n);
		n = read(fd, buf, BUF_SIZE);
	}
	return (n);
}

int	cat_one(char *cmd, char *file)
{
	int	fd;
	int	ret;

	if (file[0] == '-' && file[1] == '\0')
		fd = 0;
	else
		fd = open(file, O_RDONLY);
	if (fd == -1)
	{
		print_error(cmd, file);
		return (1);
	}
	ret = 0;
	if (cat_files(fd) == -1)
	{
		print_error(cmd, file);
		ret = 1;
	}
	if (fd != 0)
		close(fd);
	return (ret);
}

int	main(int argc, char **argv)
{
	int	i;
	int	ret;

	if (argc < 2)
		return (cat_one(argv[0], "-"));
	ret = 0;
	i = 1;
	while (i < argc)
	{
		if (cat_one(argv[0], argv[i]))
			ret = 1;
		i++;
	}
	return (ret);
}

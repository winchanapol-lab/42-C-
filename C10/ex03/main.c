/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: student <student@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 00:00:00 by student          #+#    #+#             */
/*   Updated: 2026/11/30 00:00:00 by student         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <errno.h>
#include <fcntl.h>
#include <libgen.h>
#include <unistd.h>
#include "ft_hexdump.h"

static int	dump_fd(t_dump *d, int fd)
{
	unsigned char	buf[BUF_SIZE];
	ssize_t			ret;

	ret = read(fd, buf, BUF_SIZE);
	while (ret > 0)
	{
		dump_feed(d, buf, (size_t)ret);
		ret = read(fd, buf, BUF_SIZE);
	}
	return (ret < 0);
}

static int	dump_file(t_dump *d, const char *prog, const char *file)
{
	int	fd;

	fd = open(file, O_RDONLY);
	if (fd < 0)
	{
		ft_error(prog, file, errno);
		return (1);
	}
	if (dump_fd(d, fd))
		ft_error(prog, file, errno);
	close(fd);
	return (0);
}

static int	run_files(t_dump *d, const char *prog, int argc, char **argv)
{
	int	i;
	int	nfiles;
	int	nfail;

	i = 1;
	nfiles = 0;
	nfail = 0;
	while (i < argc)
	{
		if (ft_strcmp(argv[i], "-C") != 0)
		{
			nfiles++;
			nfail += dump_file(d, prog, argv[i]);
		}
		i++;
	}
	if (nfail == nfiles)
	{
		ft_putstr_fd(prog, 2);
		ft_putstr_fd(": all input file arguments failed\n", 2);
	}
	return (nfail > 0);
}

int	main(int argc, char **argv)
{
	t_dump	d;
	char	*prog;
	int		nfiles;
	int		status;

	prog = basename(argv[0]);
	dump_init(&d);
	nfiles = parse_args(&d, argc, argv);
	if (nfiles < 0)
		return (usage(prog));
	status = 0;
	if (nfiles == 0 && dump_fd(&d, 0))
		ft_error(prog, "stdin", errno);
	else if (nfiles > 0)
		status = run_files(&d, prog, argc, argv);
	dump_finish(&d);
	return (status);
}

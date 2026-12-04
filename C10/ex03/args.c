/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   args.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: student <student@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 00:00:00 by student          #+#    #+#             */
/*   Updated: 2026/11/30 00:00:00 by student         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_hexdump.h"

int	usage(const char *prog)
{
	ft_putstr_fd("usage: ", 2);
	ft_putstr_fd(prog, 2);
	ft_putstr_fd(" [-C] [file ...]\n", 2);
	return (1);
}

int	parse_args(t_dump *d, int argc, char **argv)
{
	int	i;
	int	nfiles;

	i = 1;
	nfiles = 0;
	while (i < argc)
	{
		if (ft_strcmp(argv[i], "-C") == 0)
			d->canon = 1;
		else if (argv[i][0] == '-' && argv[i][1] != '\0')
			return (-1);
		else
			nfiles++;
		i++;
	}
	return (nfiles);
}

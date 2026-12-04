/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dump.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: student <student@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 00:00:00 by student          #+#    #+#             */
/*   Updated: 2026/11/30 00:00:00 by student         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "ft_hexdump.h"

static int	same_as_prev(t_dump *d)
{
	size_t	i;

	if (d->n != LINE_SIZE || !d->has_prev)
		return (0);
	i = 0;
	while (i < LINE_SIZE)
	{
		if (d->cur[i] != d->prev[i])
			return (0);
		i++;
	}
	return (1);
}

void	dump_flush(t_dump *d)
{
	char	out[80];
	size_t	i;

	if (same_as_prev(d))
	{
		if (!d->starred)
			ft_putstr_fd("*\n", 1);
		d->starred = 1;
	}
	else
	{
		write(1, out, build_line(out, d));
		d->starred = 0;
	}
	d->has_prev = (d->n == LINE_SIZE);
	i = 0;
	while (d->has_prev && i < LINE_SIZE)
	{
		d->prev[i] = d->cur[i];
		i++;
	}
	d->offset += d->n;
	d->n = 0;
}

void	dump_feed(t_dump *d, const unsigned char *buf, size_t len)
{
	size_t	i;

	i = 0;
	while (i < len)
	{
		d->cur[d->n] = buf[i];
		d->n++;
		if (d->n == LINE_SIZE)
			dump_flush(d);
		i++;
	}
}

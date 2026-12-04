/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dump_line.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: student <student@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 00:00:00 by student          #+#    #+#             */
/*   Updated: 2026/11/30 00:00:00 by student         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_hexdump.h"

static size_t	put_canon_bytes(char *o, t_dump *d)
{
	size_t	i;
	size_t	p;

	i = 0;
	p = 0;
	while (i < LINE_SIZE)
	{
		if (i < d->n)
		{
			o[p++] = HEX[d->cur[i] / 16];
			o[p++] = HEX[d->cur[i] % 16];
			o[p++] = ' ';
		}
		else
		{
			o[p++] = ' ';
			o[p++] = ' ';
			o[p++] = ' ';
		}
		if (i == 7)
			o[p++] = ' ';
		i++;
	}
	return (p);
}

static size_t	build_canon(char *o, t_dump *d)
{
	size_t	p;
	size_t	i;

	p = ft_put_offset(o, d->offset, 8);
	o[p++] = ' ';
	o[p++] = ' ';
	p += put_canon_bytes(o + p, d);
	o[p++] = ' ';
	o[p++] = '|';
	i = 0;
	while (i < d->n)
	{
		if (d->cur[i] >= 32 && d->cur[i] <= 126)
			o[p++] = d->cur[i];
		else
			o[p++] = '.';
		i++;
	}
	o[p++] = '|';
	o[p++] = '\n';
	return (p);
}

static size_t	put_word(char *o, t_dump *d, size_t i)
{
	unsigned int	w;
	size_t			k;

	if (2 * i >= d->n)
	{
		k = 0;
		while (k < 5)
			o[k++] = ' ';
		return (5);
	}
	w = d->cur[2 * i];
	if (2 * i + 1 < d->n)
		w |= (unsigned int)d->cur[2 * i + 1] << 8;
	o[0] = ' ';
	o[1] = HEX[(w >> 12) & 15];
	o[2] = HEX[(w >> 8) & 15];
	o[3] = HEX[(w >> 4) & 15];
	o[4] = HEX[w & 15];
	return (5);
}

static size_t	build_default(char *o, t_dump *d)
{
	size_t	p;
	size_t	i;

	p = ft_put_offset(o, d->offset, 7);
	i = 0;
	while (i < LINE_SIZE / 2)
	{
		p += put_word(o + p, d, i);
		i++;
	}
	o[p++] = '\n';
	return (p);
}

size_t	build_line(char *o, t_dump *d)
{
	if (d->canon)
		return (build_canon(o, d));
	return (build_default(o, d));
}

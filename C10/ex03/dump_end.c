/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dump_end.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: student <student@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 00:00:00 by student          #+#    #+#             */
/*   Updated: 2026/11/30 00:00:00 by student         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "ft_hexdump.h"

void	dump_init(t_dump *d)
{
	d->n = 0;
	d->offset = 0;
	d->has_prev = 0;
	d->starred = 0;
	d->canon = 0;
}

void	dump_finish(t_dump *d)
{
	char	out[32];
	size_t	len;

	if (d->n > 0)
		dump_flush(d);
	if (d->offset == 0)
		return ;
	if (d->canon)
		len = ft_put_offset(out, d->offset, 8);
	else
		len = ft_put_offset(out, d->offset, 7);
	out[len] = '\n';
	write(1, out, len + 1);
}

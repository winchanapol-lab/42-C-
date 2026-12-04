/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_map.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nitsatay <nitsatay@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:27:49 by nitsatay          #+#    #+#             */
/*   Updated: 2026/12/02 11:27:50 by nitsatay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"

static int	grow_buffer(t_buf *buf, size_t needed)
{
	char	*new_data;
	size_t	new_cap;

	new_cap = buf->cap;
	if (new_cap == 0)
		new_cap = 4096;
	while (new_cap < needed)
		new_cap *= 2;
	new_data = malloc(new_cap);
	if (!new_data)
		return (0);
	if (buf->data)
	{
		ft_memcpy(new_data, buf->data, buf->len);
		free(buf->data);
	}
	buf->data = new_data;
	buf->cap = new_cap;
	return (1);
}

char	*read_all(int fd, size_t *out_len)
{
	t_buf	buf;
	char	tmp[4096];
	ssize_t	bytes;

	buf = (t_buf){NULL, 0, 0};
	bytes = read(fd, tmp, 4096);
	while (bytes > 0)
	{
		if (buf.len + bytes + 1 > buf.cap
			&& !grow_buffer(&buf, buf.len + bytes + 1))
			return (free(buf.data), NULL);
		ft_memcpy(buf.data + buf.len, tmp, bytes);
		buf.len += bytes;
		bytes = read(fd, tmp, 4096);
	}
	if (bytes < 0)
		return (free(buf.data), NULL);
	if (buf.data)
		buf.data[buf.len] = '\0';
	*out_len = buf.len;
	return (buf.data);
}

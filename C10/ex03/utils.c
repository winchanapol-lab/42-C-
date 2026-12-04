/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: student <student@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 00:00:00 by student          #+#    #+#             */
/*   Updated: 2026/11/30 00:00:00 by student         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <unistd.h>
#include "ft_hexdump.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

int	ft_strcmp(const char *s1, const char *s2)
{
	size_t	i;

	i = 0;
	while (s1[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

void	ft_putstr_fd(const char *s, int fd)
{
	write(fd, s, ft_strlen(s));
}

size_t	ft_put_offset(char *dst, size_t n, size_t width)
{
	size_t	digits;
	size_t	tmp;
	size_t	i;

	digits = 0;
	tmp = n;
	while (tmp)
	{
		digits++;
		tmp /= 16;
	}
	if (digits < width)
		digits = width;
	i = digits;
	while (i > 0)
	{
		dst[i - 1] = HEX[n % 16];
		n /= 16;
		i--;
	}
	return (digits);
}

void	ft_error(const char *prog, const char *file, int err)
{
	ft_putstr_fd(prog, 2);
	ft_putstr_fd(": ", 2);
	ft_putstr_fd(file, 2);
	ft_putstr_fd(": ", 2);
	ft_putstr_fd(strerror(err), 2);
	ft_putstr_fd("\n", 2);
}

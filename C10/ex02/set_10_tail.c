/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_10_tail.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 18:40:29 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/29 19:26:02 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

void	print_error_number(char *com, char *str)
{
	print(com);
	print(": invalid number of bytes: \'");
	print(str);
	print("\'\n");
}

int	get_size(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

void	print_error_read(char *com, char *str)
{
	print(com);
	print(": error reading \'");
	print(str);
	print("\': ");
	print(strerror(errno));
	print("\n");
}

void	write_tail(char *data, long size, long count)
{
	long	start;

	start = 0;
	if (count < size)
		start = size - count;
	write(1, data + start, size - start);
}

void	print_header(char *file, int *hdr)
{
	if (*hdr == 0)
		return ;
	if (*hdr == 2)
		write(1, "\n", 1);
	write(1, "==> ", 4);
	write(1, file, get_size(file));
	write(1, " <==\n", 5);
	*hdr = 2;
}

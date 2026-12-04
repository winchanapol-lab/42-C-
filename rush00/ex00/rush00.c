/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush00.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 14:30:21 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/15 12:54:44 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	pc(char c, int len)
{
	int	i;

	i = 0;
	while (i < len)
	{
		ft_putchar(c);
		i++;
	}
}

void	topline(char *pat, int y)
{
	pc(pat[0], 1);
	pc(pat[1], y - 2);
	if (y > 1)
	{
		pc(pat[2], 1);
	}
}

void	sildline(char *pat, int y)
{
	pc(pat[0], 1);
	pc(pat[1], y - 2);
	if (y > 1)
	{
		pc(pat[2], 1);
	}
}

void	rush(int x, int y)
{
	int	i;

	if (x < 1 || y < 1)
	{
		write(1, "Error", 5);
		return ;
	}
	i = 0;
	while (i < x)
	{
		if (i == 0 || i == x - 1)
		{
			topline("o-o", y);
		}
		else
		{
			sildline("| |", y);
		}
		pc('\n', 1);
		i++;
	}
}

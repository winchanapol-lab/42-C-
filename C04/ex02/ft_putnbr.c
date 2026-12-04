/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 13:32:54 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/16 13:39:45 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putnbr(int nb)
{
	char	num_for_print;
	long	num_for_operation;

	num_for_operation = nb;
	if (num_for_operation < 0)
	{
		write(1, "-", 1);
		num_for_operation = -num_for_operation;
	}
	if (num_for_operation >= 10)
	{
		ft_putnbr(num_for_operation / 10);
		ft_putnbr(num_for_operation % 10);
	}
	else
	{
		num_for_print = num_for_operation + '0';
		write(1, &num_for_print, 1);
	}
}

// mkdir ex02 && cd ex02 && touch ft_putnbr.c && cd ..
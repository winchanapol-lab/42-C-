/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 17:16:31 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/14 18:45:57 by cbaotong         ###   ########.fr       */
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

// int main(void)
// {
// 	ft_putnbr(-145147);
// 	return 0;
// }

//cd ex07
//cc ft_putnbr.c -o ft_putnbr.exe
//./ft_putnbr.exe
//rm ft_putnbr.exe -rf
//cd ..
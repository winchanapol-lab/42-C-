/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_negative.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:15:09 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/14 18:46:00 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_is_negative(int n)
{
	if (n < 0)
	{
		write(1, "N", 1);
	}
	else
	{
		write(1, "P", 1);
	}
}

// int main(void)
// {
// 	ft_is_negative(-4);
// 	return 0;
// }

//cc ft_is_negative.c -o ft_is_negative.exe
//./ft_is_negative.exe
//rm ft_is_negative.exe -rf
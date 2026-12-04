/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:15:22 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/14 18:43:54 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_numbers(void)
{
	char	number;

	number = '0';
	while (number <= '9')
	{
		write(1, &number, 1);
		number++;
	}
}

// int main(void)
// {
// 	ft_print_numbers();
// 	return 0;
// }

//cc ft_print_numbers.c -o ft_print_numbers.exe
//./ft_print_numbers.exe
//rm ft_print_numbers.exe -rf
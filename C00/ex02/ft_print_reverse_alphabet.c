/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_reverse_alphabet.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:15:29 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/14 18:46:13 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_reverse_alphabet(void)
{
	char	latterz;

	latter_z = 'z';
	while ('a' <= latterz)
	{
		write(1, &latterz, 1);
		latterz--;
	}
}

// int main(void)
// {
// 	ft_print_reverse_alphabet();
// 	return 0;
// }

//cc ft_print_reverse_alphabet.c -o ft_print_reverse_alphabet.exe
//./ft_print_reverse_alphabet.exe
//rm ft_print_reverse_alphabet.exe -rf
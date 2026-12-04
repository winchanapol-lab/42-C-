/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_alphabet.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:15:37 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/15 15:11:21 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_alphabet(void)
{
	char	lattera;

	latter_a = 'a';
	while (lattera <= 'z')
	{
		write(1, &lattera, 1);
		lattera++;
	}
}

// int main(void)
// {
// 	ft_print_alphabet();
// 	return 0;
// }

//cc ft_print_alphabet.c -o ft_print_alphabet.exe
//./ft_print_alphabet.exe
//rm ft_print_alphabet.exe -rf
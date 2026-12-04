/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 17:33:29 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/15 17:28:54 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_str_is_printable(char *str)
{
	int	len;

	len = 0;
	while (str[len] != '\0')
	{
		if (str[len] <= 31 || str[len] >= 127)
		{
			return (0);
		}
		len++;
	}
	return (1);
}

// #include <stdio.h>
// int main()
// {
// 	int i;
// 	char str[] = "";
// 	for (i=0; i<=256; i++) {
// 		str[0] = i;
// 		printf("%-3d : %c is %d\n", i, i, ft_str_is_printable(str));
// 	}
//     return (0);
// }

//mkdir ex06 && cd ex06 && touch ft_str_is_printable.c && cd ..

// cd ex06 && cc ft_str_is_printable.c -o ft_str_is_printable.exe
// ./ft_str_is_printable.exe && rm ft_str_is_printable.exe && cd ..

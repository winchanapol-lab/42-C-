/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupcase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 17:52:35 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/14 19:26:28 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strupcase(char *str)
{
	int	len;

	len = 0;
	while (str[len] != '\0')
	{
		if (str[len] >= 'a' && str[len] <= 'z')
		{
			*(str + len) = *(str + len) - 'a' + 'A';
		}
		len++;
	}
	return (str);
}

// int main(void)
// {
//     char str[] = "AaBbCcDd";
//     write(1, str, 8);
//     write(1, "\n", 1);
//     write(1, ft_strupcase(str), 8);
//     return (0);
// }

//mkdir ex07 && cd ex07 && touch ft_strupcase.c && cd ..

//cd ex07 && touch bash.txt && vim bash.txt

// cd ex07 && cc ft_strupcase.c -o ft_strupcase.exe
// ./ft_strupcase.exe && rm ft_strupcase.exe && cd ..

//cd ex07 && rm bash.txt && cd ..
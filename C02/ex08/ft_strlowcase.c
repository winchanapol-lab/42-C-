/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlowcase.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 17:59:08 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/14 19:26:42 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strlowcase(char *str)
{
	int	len;

	len = 0;
	while (str[len] != '\0')
	{
		if (str[len] >= 'A' && str[len] <= 'Z')
		{
			*(str + len) = *(str + len) - 'A' + 'a';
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
//     write(1, ft_strlowcase(str), 8);
//     return (0);
// }

//mkdir ex08 && cd ex08 && touch ft_strlowcase.c && cd ..

//cd ex08 && touch bash.txt && vim bash.txt

// cd ex08 && cc ft_strlowcase.c -o ft_strlowcase.exe
// ./ft_strlowcase.exe && rm ft_strlowcase.exe && cd ..

//cd ex08 && rm bash.txt && cd ..

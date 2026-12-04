/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 13:36:49 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/16 18:34:19 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	non_printable(int index)
{
	char	*tab;

	tab = "0123456789abcdef";
	write(1, "\\", 1);
	write(1, &tab[index / 16], 1);
	write(1, &tab[index % 16], 1);
}

void	ft_putstr_non_printable(char *str)
{
	int	len;

	len = 0;
	while (str[len] != '\0')
	{
		if (str[len] < ' ' || str[len] == 127)
		{
			non_printable(str[len]);
		}
		else
		{
			write(1, &str[len], 1);
		}
		len++;
	}
}

// #include <stdio.h>

// int main()
// {
// 	char str[] = "\n\t\0";
// 	int i;
// 	for (i=0; str[i] != '\0'; i++) {
// 		printf("%c at : %d is %d\n", str[i],i, str[i]);
// 	}
// 	return 0;
// }

//mkdir ex11 && cd ex11 && touch ft_putstr_non_printable.c && cd ..
// cd ex11 && cc ft_putstr_non_printable.c -o ft_putstr_non_printable.exe
// ./ft_putstr_non_printable.exe && rm ft_putstr_non_printable.exe && cd ..

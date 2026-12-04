/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_params.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 13:53:55 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/18 14:01:58 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	print(char *str)
{
	int	len;

	len = 0;
	while (str[len] != '\0')
	{
		write(1, &str[len], 1);
		len++;
	}
	write(1, "\n", 1);
}

int	main(int pr, char **str)
{
	int	len;

	len = 1;
	while (len < pr)
	{
		print(*(str + len));
		len++;
	}
	return (0);
}

// mkdir ex01 && cd ex01 && touch ft_print_params.c && cd ..
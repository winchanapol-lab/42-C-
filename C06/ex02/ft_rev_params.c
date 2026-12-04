/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_params.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 14:00:15 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/18 14:12:28 by cbaotong         ###   ########.fr       */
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

	len = pr - 1;
	while (len >= 1)
	{
		print(*(str + len));
		len--;
	}
	return (0);
}
// mkdir ex02 && cd ex02 && touch ft_rev_params.c && cd ..
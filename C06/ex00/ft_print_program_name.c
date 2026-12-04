/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_program_name.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 13:46:35 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/19 16:02:01 by cbaotong         ###   ########.fr       */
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
	if (pr < 0)
		return (0);
	print(*str);
	return (0);
}

// mkdir ex00 && cd ex00 && touch ft_print_program_name.c && cd ..
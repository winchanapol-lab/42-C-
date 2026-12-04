/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 14:12:23 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/19 17:47:44 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

void	print(char **str, int *sort, int pr)
{
	int	len;
	int	index;

	index = 1;
	while (index < pr)
	{
		len = 0;
		while (str[sort[index]][len] != '\0')
		{
			write(1, &str[sort[index]][len], 1);
			len++;
		}
		write(1, "\n", 1);
		index++;
	}
}

int	str_cmp(char *str1, char *str2)
{
	int	len;

	len = 0;
	while (str1[len] != '\0' && str2[len] != '\0'
		&& str1[len] == str2[len])
		len++;
	return (str1[len] - str2[len]);
}

void	sort_str(char **str, int pr)
{
	int	index;
	int	sort[100];
	int	temp;

	index = 1;
	while (index < pr)
	{
		sort[index] = index;
		index++;
	}
	index = 1;
	while (index < pr - 1)
	{
		if (str_cmp(str[sort[index]], str[sort[index + 1]]) > 0)
		{
			temp = sort[index];
			sort[index] = sort[index + 1];
			sort[index + 1] = temp;
			index = 0;
		}
		index++;
	}
	print(str, sort, pr);
}

int	main(int pr, char **str)
{
	sort_str(str, pr);
	return (0);
}

// mkdir ex03 && cd ex03 && touch ft_sort_params.c && cd ..
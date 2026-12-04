/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 17:29:41 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/15 16:25:35 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_str_is_uppercase(char *str)
{
	int	len;

	len = 0;
	while (str[len] != '\0')
	{
		if (str[len] < 'A' || str[len] > 'Z')
		{
			return (0);
		}
		len++;
	}
	return (1);
}

//mkdir ex05 && cd ex05 && touch ft_str_is_printable.c && cd ..

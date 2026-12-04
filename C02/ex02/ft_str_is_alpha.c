/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 17:19:23 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/15 17:09:47 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_str_is_alpha(char *str)
{
	int	len;

	len = 0;
	while (str[len] != '\0')
	{
		if (str[len] < 'a' || str[len] > 'z')
		{
			if (str[len] < 'A' || str[len] > 'Z')
			{
				return (0);
			}
		}
		len++;
	}
	return (1);
}

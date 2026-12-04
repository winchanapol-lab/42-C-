/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strs_to_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 20:24:47 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/24 17:26:12 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_stock_str.h"
#include <stdlib.h>

int	get_len(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

char	*strcopy(char *str)
{
	int		i;
	int		len;
	char	*temp;

	len = get_len(str);
	temp = (char *) malloc((len + 1) * sizeof(char));
	i = 0;
	while (i < len)
	{
		temp[i] = str[i];
		i++;
	}
	temp[len] = '\0';
	return (temp);
}

struct s_stock_str	*ft_strs_to_tab(int ac, char **av)
{
	t_stock_str	*sct;
	int			i;

	sct = (struct s_stock_str *) malloc((ac + 1) * sizeof(struct s_stock_str));
	if (sct == NULL)
		return (NULL);
	i = 0;
	while (i < ac)
	{
		sct[i].size = get_len(av[i]);
		sct[i].str = av[i];
		sct[i].copy = strcopy(av[i]);
		i++;
	}
	sct[ac].str = 0;
	return (sct);
}

// int main()
// {
// 	return 0;
// }
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 15:48:27 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/12 15:48:28 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int		len;
	int		temp;

	len = 0;
	while (len < size / 2)
	{
		temp = tab[len];
		tab[len] = tab[size - 1 - len];
		tab[size - 1 - len] = temp;
		len++;
	}
}

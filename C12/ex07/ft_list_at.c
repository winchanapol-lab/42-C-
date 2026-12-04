/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_at.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 22:26:40 by cbaotong          #+#    #+#             */
/*   Updated: 2026/12/02 22:29:59 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

t_list	*ft_list_at(t_list *begin_list, unsigned int nbr)
{
	t_list				*target;
	unsigned int		i;

	if (begin_list == NULL)
		return (NULL);
	target = begin_list;
	i = 0;
	while (i < nbr && target->next != NULL)
	{
		target = target->next;
		i++;
	}
	return (target);
}

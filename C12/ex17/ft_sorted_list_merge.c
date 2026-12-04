/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sorted_list_merge.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 21:08:43 by cbaotong          #+#    #+#             */
/*   Updated: 2026/12/03 21:08:47 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

void	ft_sorted_list_merge(t_list **begin_list1, t_list *begin_list2,
			int (*cmp)())
{
	t_list	**curr;
	t_list	*tmp;

	if (!begin_list1 || !cmp)
		return ;
	curr = begin_list1;
	while (*curr && begin_list2)
	{
		if ((*cmp)((*curr)->data, begin_list2->data) > 0)
		{
			tmp = begin_list2->next;
			begin_list2->next = *curr;
			*curr = begin_list2;
			begin_list2 = tmp;
		}
		curr = &(*curr)->next;
	}
	if (begin_list2)
		*curr = begin_list2;
}

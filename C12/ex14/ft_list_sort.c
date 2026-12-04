/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:01:07 by cbaotong          #+#    #+#             */
/*   Updated: 2026/12/03 17:14:11 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

void	ft_list_sort(t_list **begin_list, int (*cmp)())
{
	t_list	*curr;
	t_list	*next;
	void	*temp;

	if (begin_list == NULL || *begin_list == NULL)
		return ;
	curr = *begin_list;
	while (curr != NULL)
	{
		next = curr->next;
		while (next != NULL)
		{
			if ((*cmp)(curr->data, next->data) > 0)
			{
				temp = curr->data;
				curr->data = next->data;
				next->data = temp;
			}
			next = next->next;
		}
		curr = curr->next;
	}
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_remove_if.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:32:03 by cbaotong          #+#    #+#             */
/*   Updated: 2026/12/03 17:14:30 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

void	ft_list_remove_if(t_list **begin_list, void *data_ref,
		int (*cmp)(), void (*free_fct)(void *))
{
	t_list	*prev;
	t_list	*next;
	t_list	*curr;

	if (begin_list == NULL || *begin_list == NULL
		|| cmp == NULL || free_fct == NULL)
		return ;
	prev = NULL;
	curr = *begin_list;
	while (curr != NULL)
	{
		next = curr->next;
		if ((*cmp)(curr->data, data_ref) == 0)
		{
			if (prev != NULL)
				prev->next = next;
			else
				*begin_list = next;
			free_fct(curr->data);
			free(curr);
		}
		else
			prev = curr;
		curr = next;
	}
}

// int	main()
// {
// 	return 0;
// }

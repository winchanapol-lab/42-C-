/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_clear.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 22:17:17 by cbaotong          #+#    #+#             */
/*   Updated: 2026/12/02 23:10:55 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

void	ft_list_clear(t_list *begin_list, void (*free_fct)(void *))
{
	t_list	*node;

	if (begin_list == NULL)
		return ;
	while (begin_list->next != NULL)
	{
		node = begin_list;
		begin_list = begin_list->next;
		free_fct(node->data);
		free(node);
	}
	free_fct(begin_list->data);
	free(begin_list);
}

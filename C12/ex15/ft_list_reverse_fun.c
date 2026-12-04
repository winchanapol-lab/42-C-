/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_reverse_fun.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:15:05 by cbaotong          #+#    #+#             */
/*   Updated: 2026/12/03 20:04:57 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

void	ft_swap_data(t_list *node1, t_list *node2)
{
	void	*temp;

	temp = node1->data;
	node1->data = node2->data;
	node2->data = temp;
}

void	ft_list_reverse_fun(t_list *begin_list)
{
	t_list	*left;
	t_list	*right;
	t_list	*end;

	if (begin_list == NULL)
		return ;
	end = NULL;
	left = begin_list;
	while (left != NULL && left->next != NULL)
	{
		right = left;
		while (right->next != end)
			right = right->next;
		ft_swap_data(left, right);
		end = right;
		left = left->next;
	}
}

// int	main()
// {
// 	return 0;
// }

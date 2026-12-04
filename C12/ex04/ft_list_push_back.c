/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_push_back.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:16:58 by cbaotong          #+#    #+#             */
/*   Updated: 2026/12/03 21:13:06 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

void	ft_list_push_back(t_list **begin_list, void *data)
{
	t_list	*t_ls;
	t_list	*tail;

	if (begin_list == NULL)
		return ;
	t_ls = ft_create_elem(data);
	if (t_ls == NULL)
		return ;
	if (*begin_list == NULL)
	{
		*begin_list = t_ls;
		return ;
	}
	tail = *begin_list;
	while (tail->next != NULL)
		tail = tail->next;
	tail->next = t_ls;
}

// int	main()
// {
// 	return (0);
// }

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_push_front.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 16:20:01 by cbaotong          #+#    #+#             */
/*   Updated: 2026/12/03 20:49:54 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

void	ft_list_push_front(t_list **begin_list, void *data)
{
	t_list	*t_ls;

	if (begin_list == NULL)
		return ;
	t_ls = ft_create_elem(data);
	if (t_ls == NULL)
		return ;
	t_ls->next = *begin_list;
	*begin_list = t_ls;
}

// int	main()
// {
// 	return (0);
// }

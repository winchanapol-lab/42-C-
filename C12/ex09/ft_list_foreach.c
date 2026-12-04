/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_foreach.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:10:29 by cbaotong          #+#    #+#             */
/*   Updated: 2026/12/03 16:16:27 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

void	ft_list_foreach(t_list *begin_list, void (*f)(void *))
{
	t_list	*obj;

	obj = begin_list;
	if (f == NULL)
		return ;
	while (obj != NULL)
	{
		(*f)(obj->data);
		obj = obj->next;
	}
}

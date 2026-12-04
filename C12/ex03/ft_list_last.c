/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_last.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 16:48:36 by cbaotong          #+#    #+#             */
/*   Updated: 2026/12/02 17:11:58 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

t_list	*ft_list_last(t_list *begin_list)
{
	t_list	*t_ls;

	t_ls = begin_list;
	if (begin_list == NULL)
		return (NULL);
	while (t_ls->next != NULL)
		t_ls = t_ls->next;
	return (t_ls);
}

// int	main()
// {
// 	return (0);
// }

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_create_elem.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 16:10:35 by cbaotong          #+#    #+#             */
/*   Updated: 2026/12/02 17:08:15 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

t_list	*ft_create_elem(void *data)
{
	t_list	*t_ls;

	t_ls = (t_list *) malloc(sizeof(t_list));
	if (t_ls == NULL)
		return (NULL);
	t_ls->data = data;
	t_ls->next = NULL;
	return (t_ls);
}

// int	main()
// {
// 	return (0);
// }

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 16:09:18 by cbaotong          #+#    #+#             */
/*   Updated: 2026/12/02 17:23:13 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_LIST_H

# define FT_LIST_H

# include <stdlib.h>

typedef struct s_list
{
	void			*data;
	struct s_list	*next;
}	t_list;

t_list	*ft_create_elem(void *data);

// t_list	*ft_create_elem(void *data)
// {
// 	t_list	*t_ls;

// 	t_ls = (t_list *) malloc(sizeof(t_list));
// 	if (t_ls == NULL)
// 		return (NULL);
// 	t_ls->data = data;
// 	t_ls->next = NULL;
// 	return (t_ls);
// }

#endif
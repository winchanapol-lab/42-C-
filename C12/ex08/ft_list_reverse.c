/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_reverse.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 22:31:00 by cbaotong          #+#    #+#             */
/*   Updated: 2026/12/03 21:13:59 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"
#include <stdlib.h>

/*
1 -> 2 -> 3 -> 4 -> 5 -> NULL

1 -> NULL
2 -> 3 -> 4 -> 5 -> NULL

2 -> 1 -> NULL
3 -> 4 -> 5 -> NULL

3 -> 2 -> 1 -> NULL
4 -> 5 -> NULL

4 -> 3 -> 2 -> 1 -> NULL
5 -> NULL

5 -> 4 -> 3 -> 2 -> 1 -> NULL
*/

void	ft_list_reverse(t_list **begin_list)
{
	t_list	*prev;
	t_list	*curr;
	t_list	*next;

	if (begin_list == NULL || *begin_list == NULL)
		return ;
	prev = NULL;
	curr = *begin_list;
	while (curr != NULL)
	{
		next = curr->next;
		curr->next = prev;
		prev = curr;
		curr = next;
	}
	*begin_list = prev;
}

// int	main()
// {
// 	t_list	*begin;
// 	char *strs[5];
// 	strs[0] = "1";
// 	strs[1] = "2";
// 	strs[2] = "3";
// 	strs[3] = "4";
// 	strs[4] = "5";
// 	begin = ft_list_push_strs(5, strs);
// 	read_data(begin);
// 	ft_list_reverse(&begin);
// 	printf("----------------\n");
// 	read_data(begin);
// 	free_list(begin);
// 	return (0);
// }

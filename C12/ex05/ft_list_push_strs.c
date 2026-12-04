/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_push_strs.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:25:29 by cbaotong          #+#    #+#             */
/*   Updated: 2026/12/02 22:13:28 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

t_list	*ft_list_push_strs(int size, char **strs)
{
	t_list	*t_ls;
	t_list	*new_ls;
	int		i;

	i = 0;
	if (size <= 0)
		return (NULL);
	new_ls = NULL;
	while (i < size)
	{
		t_ls = ft_create_elem(strs[i]);
		if (t_ls == NULL)
			return (NULL);
		t_ls->next = new_ls;
		new_ls = t_ls;
		i++;
	}
	return (t_ls);
}
// #include <stdio.h>
// void	free_list(t_list *t)
// {
// 	t_list *toffr;
// 	while (t->next != NULL)
// 	{
// 		toffr = t;
// 		t = t->next;
// 		free(toffr);
// 	}
// 	free(t);
// }

// int	main()
// {
// 	t_list *t;
// 	t_list *traed;
// 	char *strs[3];
// 	strs[0] = "hi\0";
// 	strs[1] = "hello\0";
// 	strs[2] = "hay\0";
// 	t = ft_list_push_strs(3, strs);
// 	traed = t;
// 	while (traed->next != NULL)
// 	{
// 		printf("%s\n", (char *)traed->data);
// 		traed = traed->next;
// 	}
// 	printf("%s\n", (char *)traed->data);
// 	free_list(t);
// 	return 0;
// }
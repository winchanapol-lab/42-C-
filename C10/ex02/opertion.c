/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   opertion.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 15:59:04 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/29 19:44:55 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

int	check_op(char *str)
{
	if (str[0] != '-' || str[1] != 'c')
		return (0);
	if (str[2] == '\0')
		return (1);
	return (2);
}

long	ft_atoi(char *str)
{
	int				i;
	long int		num;

	i = 0;
	if (str[0] == '+' || str[0] == '-')
		i++;
	if (str[i] == '\0' || str[i] == '+' || str[i] == '-')
		return (-1);
	num = 0;
	while (str[i] != '\0')
	{
		if (str[i] < '0' || str[i] > '9')
			return (-1);
		num = num * 10 + (str[i] - '0');
		i++;
	}
	return (num);
}

int	opertion(int pr, char **strs, int *i, long *num)
{
	if (check_op(strs[*i]) == 1)
	{
		if (*i + 1 >= pr)
		{
			*num = -1;
			return (1);
		}
		*num = ft_atoi(strs[*i + 1]);
		*i += 1;
		return (1);
	}
	else if (check_op(strs[*i]) == 2)
	{
		*num = ft_atoi(strs[*i] + 2);
		return (1);
	}
	return (0);
}

char	**slipte_input(int *pr, char **strs, long *num)
{
	int		i;
	int		id;
	char	**files_name;

	i = 0;
	*num = -2;
	id = 1;
	files_name = set_strs(*pr);
	if (files_name == NULL)
		return (NULL);
	while (++i < *pr)
	{
		if (!opertion(*pr, strs, &i, num))
			files_name[id++] = strs[i];
		if (*num == -1)
		{
			print_error_number(strs[0], strs[i]);
			free(files_name);
			return (NULL);
		}
	}
	files_name[id] = NULL;
	*pr = id;
	return (files_name);
}

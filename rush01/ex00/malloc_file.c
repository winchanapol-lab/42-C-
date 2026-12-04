/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   malloc_file.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 21:43:07 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/22 12:44:19 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

char	**set_malloc(int row, int col)
{
	char	**array;
	int		i;

	if (row < 1)
		return (NULL);
	array = (char **) malloc((row + 1) * sizeof(char *));
	if (array == NULL)
		return (NULL);
	i = 0;
	while (i < row)
	{
		array[i] = (char *) malloc((col + 1) * sizeof(char));
		if (array[i] == NULL)
		{
			while (--i >= 0)
			{
				free(array[i]);
			}
			free(array);
			return (NULL);
		}
		i++;
	}
	array[row] = NULL;
	return (array);
}

void	free_malloc(char **array, int row)
{
	int	i;

	i = 0;
	if (array == NULL)
		return ;
	while (i < row)
	{
		free(array[i]);
		i++;
	}
	free(array);
}

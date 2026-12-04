/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 16:46:24 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/19 19:53:52 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*array;
	int	i;

	if (min >= max)
		return (NULL);
	array = (int *) malloc((max - min + 1) * sizeof(int));
	i = 0;
	while (min < max)
	{
		array[i] = min;
		i++;
		min++;
	}
	return (array);
}

// #include <stdio.h>

// int main()
// {
// 	int *arr;
// 	arr = ft_range(0, 5);
// 	int i;
// 	for (i=0; i<5 - 0; i++)
// 		printf("%d, ", arr[i]);
// 	free(arr);
// 	return (0);
// }
// mkdir ex01 && cd ex01 && touch ft_range.c && cd ..
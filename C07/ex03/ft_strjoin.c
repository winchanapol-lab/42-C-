/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strjoin.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/18 17:28:02 by username         #+#    #+#              */
/*   Updated: 2026/11/22 19:18:24 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	get_size(int size, char **strs, char *sep)
{
	int	i;
	int	j;
	int	count;

	i = 0;
	count = 0;
	while (i < size)
	{
		j = 0;
		while (strs[i][j] != '\0')
		{
			j++;
		}
		count += j;
		i++;
	}
	j = 0;
	while (sep[j] != '\0')
		j++;
	count += (size - 1) * j;
	return (count);
}

void	str_cat(char *dest, char *src, int *index)
{
	int	j;

	j = 0;
	while (src[j] != '\0')
	{
		dest[*index] = src[j];
		j++;
		*index += 1;
	}
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		i;
	int		index;
	char	*str;

	str = (char *) malloc(2 * sizeof(char));
	if (size <= 0)
	{
		str[0] = '\0';
		return (str);
	}
	i = 0;
	index = 0;
	str = (char *) malloc((get_size(size, strs, sep) + 1) * sizeof(char));
	while (i < size)
	{
		str_cat(str, strs[i], &index);
		if (i != size - 1)
			str_cat(str, sep, &index);
		i++;
	}
	str[index] = '\0';
	return (str);
}

// int main()
// {
// 	char *strs[5];
// 	char sep[] = ",";
// 	char *ans;
// 	strs[0] = NULL;
// 	ans = ft_strjoin(0, strs, sep);
// 	printf("%s\n", ans);
// 	strs[0] = "asb";
// 	strs[1] = "123";
// 	ans = ft_strjoin(2, strs, sep);
// 	printf("%s\n", ans);
// 	ans = ft_strjoin(1, strs, sep);
// 	printf("%s\n", ans);
// 	free(ans);
// 	return (0);
// }
// mkdir ex03 && cd ex03 && touch ft_strjoin.c && cd ..

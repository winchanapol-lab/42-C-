/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_string_tab.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 19:13:37 by cbaotong          #+#    #+#             */
/*   Updated: 2026/12/01 19:41:32 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	get_size(char **tab)
{
	int	i;

	i = 0;
	while (tab[i] != 0)
		i++;
	return (i);
}

int	str_cmp(char *str1, char *str2)
{
	int	i;

	i = 0;
	while (str1[i] != '\0' && str1[i] == str2[i])
		i++;
	return (str1[i] - str2[i]);
}

void	ft_sort_string_tab(char **tab)
{
	char	*temp;
	int		i;
	int		size;

	i = 0;
	size = get_size(tab);
	while (i < size - 1)
	{
		if (str_cmp(tab[i], tab[i + 1]) > 0)
		{
			temp = tab[i];
			tab[i] = tab[i + 1];
			tab[i + 1] = temp;
			i = -1;
		}
		i++;
	}
}

// #include <stdio.h>
// int main(int pr, char **strs)
// {
// 	ft_sort_string_tab(strs);
// 	int i;
// 	for (i=0; i < pr; i++)
// 	{
// 		printf("%s, ", strs[i]);
// 	}
// 	return 0;
// }

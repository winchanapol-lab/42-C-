/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_advanced_sort_string_tab.c                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 19:13:37 by cbaotong          #+#    #+#             */
/*   Updated: 2026/12/01 19:52:47 by cbaotong         ###   ########.fr       */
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

void	ft_advanced_sort_string_tab(char **tab, int (*cmp)(char *, char *))
{
	char	*temp;
	int		i;
	int		size;

	i = 0;
	size = get_size(tab);
	while (i < size - 1)
	{
		if (cmp(tab[i], tab[i + 1]) > 0)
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

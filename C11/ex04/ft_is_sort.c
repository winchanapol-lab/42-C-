/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:07:24 by cbaotong          #+#    #+#             */
/*   Updated: 2026/12/02 18:05:04 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_is_sort(int *tab, int length, int (*f)(int, int))
{
	int	i;
	int	stob;
	int	btos;

	i = 0;
	stob = 1;
	btos = 1;
	while (i < length - 1)
	{
		if (f(tab[i], tab[i + 1]) > 0)
			stob = 0;
		if (f(tab[i], tab[i + 1]) < 0)
			btos = 0;
		i++;
	}
	return (stob || btos);
}

// int main()
// {
// 	return (0);
// }

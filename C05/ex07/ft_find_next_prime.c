/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 17:30:43 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/18 16:09:41 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_find_next_prime(int nb)
{
	int	i;
	int	j;
	int	p;

	if (nb <= 2)
		return (2);
	i = nb + 1;
	while (1)
	{
		p = 1;
		j = 2;
		while (j * j <= i)
		{
			if (i % j == 0)
			{
				p = 0;
				break ;
			}
			j++;
		}
		if (p)
			return (i);
		i++;
	}
	return (0);
}
// #include <stdio.h>
// int main()
// {
// 	int i;
// 	for (i=1; i<=25; i++)
// 		printf("%d : %d\n", i, ft_find_next_prime(i));
// }
//mkdir ex07 && cd ex07 && touch ft_find_next_prime.c && cd ..
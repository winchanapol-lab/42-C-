/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 16:17:53 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/17 16:41:54 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	i;
	int	c;

	c = 1;
	i = 1;
	if (nb < 0)
		return (0);
	while (i <= nb)
	{
		c *= i;
		i++;
	}
	return (c);
}
// #include <stdio.h>

// int main()
// {
// 	int i;
// 	for (i=0; i<7; i++)
// 		printf("%d! : %d\n",i, ft_iterative_factorial(i) );
// 	return (0);
// }
//mkdir ex00 && cd ex00 && touch ft_iterative_factorial.c && cd ..

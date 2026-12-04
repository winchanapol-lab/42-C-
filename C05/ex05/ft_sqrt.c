/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 17:10:09 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/18 16:08:44 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	sqrt_nb;

	sqrt_nb = 1;
	while (sqrt_nb * sqrt_nb < nb)
		sqrt_nb++;
	if (sqrt_nb * sqrt_nb == nb)
		return (sqrt_nb);
	return (0);
}
// #include <stdio.h>
// int main()
// {
// 	int i;
// 	for (i=1; i<=25; i++)
// 		printf("%d : %d\n", i, ft_sqrt(i));
// }
//mkdir ex05 && cd ex05 && touch ft_sqrt.c && cd ..
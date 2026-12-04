/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 16:44:51 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/17 16:54:11 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_power(int nb, int power)
{
	int	i;
	int	c;

	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	i = 1;
	c = 1;
	while (i <= power)
	{
		c *= nb;
		i++;
	}
	return (c);
}

//mkdir ex02 && cd ex02 && touch ft_iterative_power.c && cd ..
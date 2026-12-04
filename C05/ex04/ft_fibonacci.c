/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 16:56:43 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/18 16:06:10 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_fibonacci(int index)
{
	int	fibo[2];
	int	temp;

	if (index < 0)
		return (-1);
	fibo[0] = 0;
	fibo[1] = 1;
	while (index >= 2)
	{
		temp = fibo[0];
		fibo[0] = fibo[1];
		fibo[1] = fibo[1] + temp;
		index--;
	}
	return (fibo[index]);
}
// #include <stdio.h>
// int main()
// {
// 	int i;
// 	for (i=0; i<=20; i++) {

// 	printf("%d : %d\n", i,ft_fibonacci(i));
// 	}
// }
//mkdir ex04 && cd ex04 && touch ft_fibonacci.c && cd ..
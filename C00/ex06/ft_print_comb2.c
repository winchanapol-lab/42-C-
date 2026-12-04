/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:11:00 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/14 18:45:58 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	addbignum(char *num)
{
	if (num[1] != '9')
	{
		num[1]++;
	}
	else
	{
		num[1] = '0';
		if (num[0] != '9')
		{
			num[0]++;
		}
		else
		{
			return (0);
		}
	}
	return (1);
}

void	setnum(char *num)
{
	num[1] = '0';
	num[0] = '0';
}

void	ft_print_comb2(void)
{
	char	num1[2];
	char	num2[2];

	setnum(num1);
	setnum(num2);
	while (1)
	{
		if (!addbignum(num2))
		{
			addbignum(num1);
			num2[0] = num1[0];
			num2[1] = num1[1];
			if (!addbignum(num2))
			{
				break ;
			}
		}
		write(1, num1, 2);
		write(1, " ", 1);
		write(1, num2, 2);
		if (num1[0] != '9' || num1[1] != '8')
		{
			write(1, ", ", 2);
		}
	}
}

// int main(void)
// {
// 	ft_print_comb2();
// 	return 0;
// }

//cc ft_print_comb2.c -o ft_print_comb2.exe
//./ft_print_comb2.exe
//rm ft_print_comb2.exe -rf
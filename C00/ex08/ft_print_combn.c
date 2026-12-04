/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 16:23:28 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/14 18:45:13 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	setnum(char *num, int len)
{
	int	i;

	i = 0;
	while (len)
	{
		num[--len] = '0' + i;
		i++;
	}
}

void	cut(char *num, int i)
{
	int	j;

	num[i]++;
	j = i;
	while (j)
	{
		num[j - 1] = num[j] + 1;
		j--;
	}
}

int	addnum(char *num, int len)
{
	int	i;

	i = 0;
	while (i < len)
	{
		if (num[i] < '9' - i)
		{
			cut(num, i);
			break ;
		}
		else
		{
			num[i] = '0';
			i++;
		}
	}
	if (i == len)
	{
		return (0);
	}
	return (1);
}

void	shonum(char *num, int len)
{
	while (len)
	{
		--len;
		write(1, num + len, 1);
	}
}

void	ft_print_combn(int n)
{
	char		num[10];

	setnum(num, n);
	shonum(num, n);
	write(1, ", ", 2);
	while (addnum(num, n))
	{
		shonum(num, n);
		if (num[n - 1] != 10 - n + '0')
		{
			write(1, ", ", 2);
		}
		else
		{
			break ;
		}
	}
}

// int main(void)
// {
// 	ft_print_combn(2);
// 	return 0;
// }

//cd ex08
//cc ft_print_combn.c -o ft_print_combn.exe
//./ft_print_combn.exe
//rm ft_print_combn.exe -rf
//cd ..
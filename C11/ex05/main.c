/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:11:24 by cbaotong          #+#    #+#             */
/*   Updated: 2026/12/03 20:36:03 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

int	ft_atoi(char *str)
{
	int	num;
	int	i;
	int	type;

	type = 1;
	num = 0;
	i = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	while (str[i] != '\0' && (str[i] == '-' || str[i] == '+'))
	{
		if (str[i] == '-')
			type = -type;
		i++;
	}
	while (str[i] != '\0' && str[i] >= '0' && str[i] <= '9')
	{
		num = num * 10 + (str[i] - '0');
		i++;
	}
	return (num * type);
}

int	get_op(char *str)
{
	if (str[0] == '\0' || str[1] != '\0')
		return (-1);
	if (str[0] == '+')
		return (0);
	if (str[0] == '-')
		return (1);
	if (str[0] == '*')
		return (2);
	if (str[0] == '/')
		return (3);
	if (str[0] == '%')
		return (4);
	return (-1);
}

void	print_num(int num)
{
	char	ch;
	long	nbr;

	nbr = num;
	if (nbr < 0)
	{
		write(1, "-", 1);
		nbr = -nbr;
	}
	if (nbr >= 10)
	{
		print_num(nbr / 10);
		print_num(nbr % 10);
	}
	else
	{
		ch = nbr + '0';
		write(1, &ch, 1);
	}
}

void	do_op(int num1, int op, int num2)
{
	int	(*f[5])(int, int);

	f[0] = ft_add;
	f[1] = ft_sub;
	f[2] = ft_mul;
	f[3] = ft_div;
	f[4] = ft_mod;
	if (op < 0)
		print_num(0);
	else if (op == 3 && num2 == 0)
		write(1, "Stop : division by zero", 23);
	else if (op == 4 && num2 == 0)
		write(1, "Stop : modulo by zero", 21);
	else
		print_num(f[op](num1, num2));
}

int	main(int pr, char **strs)
{
	int	op;
	int	num1;
	int	num2;

	if (pr != 4)
		return (0);
	num1 = ft_atoi(strs[1]);
	op = get_op(strs[2]);
	num2 = ft_atoi(strs[3]);
	do_op(num1, op, num2);
	write(1, "\n", 1);
	return (0);
}

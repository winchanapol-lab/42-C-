/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 13:39:48 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/17 15:53:35 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	pass(char ch)
{
	if (ch >= '0' && ch <= '9')
	{
		return (1);
	}
	if ((ch >= 9 && ch <= 13) || ch == ' ')
	{
		return (2);
	}
	return (0);
}

void	type_of_num(char *str, long int *type, long int *len)
{
	while (str[*len] != '\0' && pass(str[*len]) == 2)
	{
		*len = *len + 1;
	}
	while (str[*len] == '-' || str[*len] == '+')
	{
		if (str[*len] == '-')
		{
			*type = *type * (-1);
		}
		*len = *len + 1;
	}
}

int	ft_atoi(char *str)
{
	long int	len;
	long int	type;
	long int	num;

	len = 0;
	num = 0;
	type = 1;
	type_of_num(str, &type, &len);
	while (str[len] != '\0' && pass(str[len]) == 1)
	{
		num = num * 10 + (str[len] - '0');
		len++;
	}
	return (num * type);
}

// #include <stdio.h>

// int main()
// {
// 	char str[] = "-123a4 56";
// 	printf("%d", ft_atoi(str));
// 	return 0;
// }
// mkdir ex03 && cd ex03 && touch ft_atoi.c && cd ..
// cd ex03 && cc ft_atoi.c -o  ft_atoi.exe
// ./ft_atoi.exe && rm ft_atoi.exe && cd ..

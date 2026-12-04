/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 17:14:51 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/17 19:09:26 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	base_index(char ch)
{
	return (ch != '+' && ch != '-' && ch > 32 && ch < 127);
}

int	can_use(char *base)
{
	long int	id1;
	long int	id2;

	id1 = 0;
	while (base[id1] != '\0')
	{
		if (!(base_index(base[id1])))
			return (0);
		id1++;
	}
	id1 = 0;
	while (base[id1 + 1] != '\0')
	{
		id2 = id1 + 1;
		while (base[id2] != '\0')
		{
			if (base[id1] == base[id2])
				return (0);
			id2++;
		}
		id1++;
	}
	return (1);
}

int	get_type(char *str, int *id1)
{
	int	type;

	type = 1;
	while (str[*id1] != '\0'
		&& (str[*id1] == ' ' || (str[*id1] >= '\t' && str[*id1] <= '\r')))
		*id1 += 1;
	while (str[*id1] != '\0'
		&& (str[*id1] == '-' || str[*id1] == '+'))
	{
		if (str[*id1] == '-')
			type *= -1;
		*id1 += 1;
	}
	return (type);
}

int	get_num(char ch, char *base)
{
	int	i;

	i = 0;
	while (base[i] != '\0')
	{
		if (base[i] == ch)
		{
			return (i);
		}
		i++;
	}
	return (-1);
}

int	ft_atoi_base(char *str, char *base)
{
	int	len;
	int	id1;
	int	num;
	int	idx;
	int	type;

	num = 0;
	len = 0;
	while (base[len] != '\0')
		len++;
	id1 = 0;
	type = get_type(str, &id1);
	if (len <= 1 || ! can_use(base))
		return (0);
	while (str[id1] != '\0')
	{
		idx = get_num(str[id1], base);
		if (idx == -1)
			break ;
		num = num * len + idx;
		id1++;
	}
	return (num * type);
}

// #include <stdio.h>

// int	main()
// {
// 	char *str;
// 	char *base;
// 	str = "10101";
// 	base = "01";
// 	printf("%d\n", ft_atoi_base(str, base));
// 	str = "-10101";
// 	base = "01";
// 	printf("%d\n", ft_atoi_base(str, base));
// 	str = "10 101";
// 	base = "01";
// 	printf("%d\n", ft_atoi_base(str, base));
// 	str = "-10 101";
// 	base = "01";
// 	printf("%d\n", ft_atoi_base(str, base));
// 	str = "  +--10101";
// 	base = "01";
// 	printf("%d\n", ft_atoi_base(str, base));
// 	str = "+-  -=10101";
// 	base = "01";
// 	printf("%d\n", ft_atoi_base(str, base));
// 	str = "   +--=101x01";
// 	base = "01";
// 	printf("%d\n", ft_atoi_base(str, base));
// 	return 0;
// }

// mkdir ex05 && cd ex05 && touch ft_atoi_base.c && cd ..
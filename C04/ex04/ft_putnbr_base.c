/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 14:38:08 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/17 19:06:35 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

long int	get_len(char *base)
{
	long int	len;

	len = 0;
	while (base[len] != '\0')
	{
		len++;
	}
	return (len);
}

long int	base_index(char ch)
{
	if ((ch == '-' || ch == '+') || (ch < 32 || ch > 126))
	{
		return (0);
	}
	else
	{
		return (1);
	}
}

void	print_base(long int nbr, char *base)
{
	long int		len;
	char			ch;

	len = get_len(base);
	if (nbr < 0)
	{
		write(1, "-", 1);
		nbr *= -1;
	}
	if (nbr >= len)
	{
		print_base(nbr / len, base);
		print_base(nbr % len, base);
	}
	else
	{
		ch = base[nbr];
		write(1, &ch, 1);
	}
}

long int	can_use(char *base)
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
	while (base[id1] != '\0')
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

void	ft_putnbr_base(int nbr, char *base)
{
	long int	len;

	len = get_len(base);
	if (len <= 1 || !(can_use(base)))
		return ;
	len = nbr;
	print_base(len, base);
}
// #include <stdio.h>
// int main()
// {
// 	long int num = 2147483647;
// 	ft_putnbr_base(num, "1");
// }
// mkdir ex04 && cd ex04 && touch ft_putnbr_base.c && cd ..
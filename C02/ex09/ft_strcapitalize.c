/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 18:06:05 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/16 18:29:04 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	lower(char *ch)
{
	if (*ch >= 'A' && *ch <= 'Z')
	{
		*ch = *ch - 'A' + 'a';
		return (1);
	}
	return (0);
}

int	upper(char *ch)
{
	if (*ch >= 'a' && *ch <= 'z')
	{
		*ch = *ch - 'a' + 'A';
		return (1);
	}
	return (0);
}

void	status_of_word(char ch, int *sta)
{
	if ((ch < 'a' || ch > 'z')
		&& (ch < 'A' || ch > 'Z')
		&& (ch < '0' || ch > '9'))
	{
		*sta = 1;
	}
}

char	*ft_strcapitalize(char *str)
{
	int	len;
	int	sta;

	len = 0;
	sta = 1;
	while (str[len] != '\0')
	{
		if (sta)
		{
			upper(&str[len]);
			sta = 0;
		}
		else
		{
			lower(&str[len]);
		}
		status_of_word(str[len], &sta);
		len++;
	}
	return (str);
}

// #include <stdio.h>
// int main(void)
// {
//     char str[] = "adbr tuii 493 jti 2od";
//     printf("%s", ft_strcapitalize(str));
//     return (0);
// }

//mkdir ex09 && cd ex09 && touch ft_strcapitalize.c && cd ..

//cd ex09 && touch bash.txt && vim bash.txt

// cd ex09 && cc ft_strcapitalize.c -o ft_strcapitalize.exe
// ./ft_strcapitalize.exe && rm ft_strcapitalize.exe && cd ..

//cd ex09 && rm bash.txt && cd ..

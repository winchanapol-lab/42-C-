/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 19:42:56 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/16 13:02:53 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strstr(char *str, char *to_find)
{
	int	len;
	int	find;

	len = 0;
	find = 0;
	if (to_find[0] == '\0')
	{
		return (str);
	}
	while (str[len] != '\0')
	{
		find = 0;
		while (str[len + find] != '\0' && to_find[find] == str[len + find])
		{
			if (to_find[find + 1] == '\0')
			{
				return (str + len);
			}
			find++;
		}
		len++;
	}
	return (0);
}

// #include <stdio.h>

// int main()
// {
//     char s1[] = "";
//     char s2[] = "";
//     printf("%s", ft_strstr(s1,s2));
//     return (0);
// }

// mkdir ex04 && cd ex04 && touch ft_strstr.c && cd ..

// cd ex04 && cc ft_strstr.c -o ft_strstr.exe
// ./ft_strstr.exe && rm ft_strstr.exe && cd ..

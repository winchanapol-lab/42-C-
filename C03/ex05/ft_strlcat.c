/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 20:09:36 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/17 16:15:14 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int	get_len(char *str)
{
	unsigned int	len;

	len = 0;
	while (str[len] != '\0')
	{
		len++;
	}
	return (len);
}

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	j;
	unsigned int	k;
	unsigned int	l;

	i = 0;
	k = get_len(dest);
	j = k;
	l = get_len(src);
	if (k >= size)
		return (size + l);
	while (src[i] != '\0' && k + 1 < size)
	{
		dest[k] = src[i];
		i++;
		k++;
	}
	dest[k] = '\0';
	return (j + l);
}

// #include <stdio.h>

// int main()
// {
//     char s1[10] = "1234";
//     char s2[10] = "5678";
//     printf("%d\n", ft_strlcat(s1,s2,3));
//     printf("%s", s1);
// }

// mkdir ex05 && cd ex05 && touch ft_strlcat.c && cd ..
// cd ex05 && cc ft_strlcat.c -o ft_strlcat.exe
// ./ft_strlcat.exe && rm ft_strlcat.exe && cd ..

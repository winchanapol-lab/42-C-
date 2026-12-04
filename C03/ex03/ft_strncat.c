/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 19:24:18 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/16 17:29:49 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	get_len(char *str)
{
	int	len;

	len = 0;
	while (str[len] != '\0')
	{
		len++;
	}
	return (len);
}

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int		len;
	unsigned int		start;

	len = 0;
	start = get_len(dest);
	while (len < nb && src[len] != '\0')
	{
		*(dest + start + len) = src[len];
		len++;
	}
	*(dest + start + len) = '\0';
	return (dest);
}

//  #include <stdio.h>

// int main()
// {
//     char s1[10] = "123";
//     char s2[10] = "456";
//       printf("%s\n", ft_strncat(s1,s2,0));
// }
// mkdir ex03 && cd ex03 && touch ft_strncat.c && cd ..

// cd ex03 && cc ft_strncat.c -o ft_strncat.exe
// ./ft_strncat.exe && rm ft_strncat.exe && cd ..
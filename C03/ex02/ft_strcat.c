/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 19:09:48 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/15 19:24:47 by cbaotong         ###   ########.fr       */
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

char	*ft_strcat(char *dest, char *src)
{
	int		len;
	int		start;

	len = 0;
	start = get_len(dest);
	while (src[len] != '\0')
	{
		*(dest + start + len) = src[len];
		len++;
	}
	*(dest + start + len) = '\0';
	return (dest);
}

// #include <stdio.h>

// int main()
// {
//     char s1[] = "12345";
//     char s2[] = "6789";
//     printf("%s" ft_strcat(s1,s2));
// }

// mkdir ex02 && cd ex02 && touch ft_strcat.c && cd ..

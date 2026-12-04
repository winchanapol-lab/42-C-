/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 17:19:28 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/16 18:21:15 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	len;

	len = 0;
	while (len < n && src[len] != '\0')
	{
		*(dest + len) = src[len];
		len++;
	}
	while (len < n)
	{
		*(dest + len) = '\0';
		len++;
	}
	return (dest);
}

// #include <stdio.h>
// int	main(void)
// {
// 	char	str1[10] = "0123456789";
// 	printf("%s", ft_strncpy(str1, "9", 5));
// 	return (0);
// }

// cd ex01 && cc ft_strncpy.c -o ft_strncpy.exe
// ./ft_strncpy.exe && rm ft_strncpy.exe && cd ..

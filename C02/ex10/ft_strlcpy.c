/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 13:10:30 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/16 18:31:05 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	len;

	len = 0;
	while (len < size - 1 && src[len] != '\0')
	{
		*(dest + len) = src[len];
		len++;
	}
	*(dest + len) = '\0';
	len = 0;
	while (src[len] != '\0')
	{
		len++;
	}
	return (len);
}

// #include <stdio.h>

// int main()
// {
// 	char dest[10], src[]="12345678901234567890";
// 	ft_strlcpy(dest, src, 4);
// 	printf("%s", dest);
// 	return 0;
// }

//mkdir ex10 && cd ex10 && touch ft_strlcpy.c && cd ..
// cd ex10 && cc ft_strlcpy.c -o ft_strlcpy.exe
// ./ft_strlcpy.exe && rm ft_strlcpy.exe && cd ..

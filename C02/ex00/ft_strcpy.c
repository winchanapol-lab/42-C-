/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 17:19:33 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/15 18:04:29 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strcpy(char *dest, char *src)
{
	int	len;

	len = 0;
	while (src[len] != '\0')
	{
		*(dest + len) = src[len];
		len++;
	}
	*(dest + len) = '\0';
	return (dest);
}

// int	main(void)
// {
// 	char	str1[10] = "0123456789";
// 	write(1, str1, 10);
// 	write(1, "\n", 1);
// 	write(1, ft_strcpy(str1, "9876543210"), 10);
// 	return (0);
// }

// cd ex00 && cc ft_strcpy.c -o ft_strcpy.exe
// ./ft_strcpy.exe && rm ft_strcpy.exe && cd ..

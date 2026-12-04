/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 16:21:51 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/18 16:46:20 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_strdup(char *scr)
{
	char	*temp;
	int		len;

	len = 0;
	while (scr[len] != '\0')
		len++;
	temp = (char *) malloc((len + 1) * sizeof(char));
	len = 0;
	while (scr[len] != '\0')
	{
		temp[len] = scr[len];
		len++;
	}
	temp[len] = '\0';
	return (temp);
}

// #include <stdio.h>
// int main()
// {
// 	char *src = "12345";
// 	char *clone;
// 	clone = ft_strdup(src);
// 	printf("%s", clone);
// 	free(clone);
// 	return 0; 
// }
// mkdir ex00 && cd ex00 && touch ft_strdup.c && cd ..
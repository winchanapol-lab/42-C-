/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 18:55:19 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/15 19:09:45 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	len;

	len = 0;
	while (len < n)
	{
		if (s1[len] != s2[len] || s1[len] == '\0')
		{
			return (s1[len] - s2[len]);
		}
		len++;
	}
	return (0);
}

// mkdir ex01 && cd ex01 && touch ft_strncmp.c && cd ..
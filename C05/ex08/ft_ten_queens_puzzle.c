/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ten_queens_puzzle.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 20:15:16 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/18 16:03:58 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

// void	prta(char table[11][11])
// {
// 	int	i;
// 	int	j;

// 	i = 0;
// 	while (i < 10)
// 	{
// 		j = 0;
// 		while (j < 10)
// 		{
// 			printf("%-2c", table[i][j]);
// 			j++;
// 		}
// 		printf("\n");
// 		i++;
// 	}
// 	printf("------------------------\n");
// 	table[i][j] = '\0';
// }

void	prpo(char po[11])
{
	int	i;

	i = 0;
	while (i < 10)
	{
		write(1, &po[i], 1);
		i++;
	}
	write(1, "\n", 1);
}

void	set_table(char table[11][11], char po[11])
{
	int	i;
	int	j;

	i = 0;
	while (i < 10)
	{
		j = 0;
		while (j < 10)
		{
			table[i][j] = '0';
			j++;
		}
		table[i][j] = '\0';
		i++;
		po[i] = '0';
	}
	table[i][j] = '\0';
	po[i] = '\0';
}

void	pase_q(char table[11][11], int ids[2], char rp, char tr)
{
	int		len[2];
	int		pid[2];
	char	*way[2];

	way[0] = "10001222";
	way[1] = "22100012";
	len[0] = 0;
	table[ids[0]][ids[1]] = rp;
	while (len[0] < 8)
	{
		len[1] = 1;
		while (len[1] < 11)
		{
			pid[0] = ids[0] + len[1] * (way[0][len[0]] - '1');
			pid[1] = ids[1] + len[1] * (way[1][len[0]] - '1');
			if (pid[0] < 0 || pid[0] > 9 || pid[1] < 0 || pid[1] > 9)
				break ;
			if (table[pid[0]][pid[1]] == tr)
				table[pid[0]][pid[1]] = rp;
			len[1]++;
		}
		len[0]++;
	}
}

int	find(char table[11][11], char po[11], int row)
{
	int	ids[2];
	int	count;

	if (row == 10)
	{
		prpo(po);
		return (1);
	}
	ids[0] = row;
	ids[1] = 0;
	count = 0;
	while (ids[1] < 10)
	{
		if (table[ids[0]][ids[1]] == '0')
		{
			pase_q(table, ids, 'A' + row, '0');
			po[row] = '0' + ids[1];
			count += find(table, po, row + 1);
			pase_q(table, ids, '0', 'A' + row);
		}
		ids[1]++;
	}
	return (count);
}

int	ft_ten_queens_puzzle(void)
{
	char	table[11][11];
	char	po[11];

	set_table(table, po);
	return (find(table, po, 0));
}

// int	main(void)
// {
// 	ft_ten_queens_puzzle();
// 	return (0);
// }

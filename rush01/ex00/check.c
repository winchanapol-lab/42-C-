/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 16:53:51 by cbaotong          #+#    #+#             */
/*   Updated: 2026/11/22 11:33:48 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// T R L B
int	check_t_b(char **table, char **array, int size)
{
	int	i;
	int	j;
	int	max;
	int	count;

	j = 0;
	while (j < size)
	{
		max = 0;
		count = 0;
		i = 0;
		while (i < size)
		{
			if (max < table[i][j])
			{
				max = table[i][j];
				count++;
			}
			i++;
		}
		if (count + '0' != array[0][j])
			return (0);
		j++;
	}
	return (1);
}

int	check_r_l(char **table, char **array, int size)
{
	int	i;
	int	j;
	int	max;
	int	count;

	i = 0;
	while (i < size)
	{
		max = 0;
		count = 0;
		j = size - 1;
		while (j >= 0)
		{
			if (max < table[i][j])
			{
				max = table[i][j];
				count++;
			}
			j--;
		}
		if (count + '0' != array[3][i])
			return (0);
		i++;
	}
	return (1);
}

int	check_l_r(char **table, char **array, int size)
{
	int	i;
	int	j;
	int	max;
	int	count;

	i = 0;
	while (i < size)
	{
		max = 0;
		count = 0;
		j = 0;
		while (j < size)
		{
			if (max < table[i][j])
			{
				max = table[i][j];
				count++;
			}
			j++;
		}
		if (count + '0' != array[2][i])
			return (0);
		i++;
	}
	return (1);
}

int	check_b_t(char **table, char **array, int size)
{
	int	i;
	int	j;
	int	max;
	int	count;

	j = 0;
	while (j < size)
	{
		max = 0;
		count = 0;
		i = size - 1;
		while (i >= 0)
		{
			if (max < table[i][j])
			{
				max = table[i][j];
				count++;
			}
			i--;
		}
		if (count + '0' != array[1][j])
			return (0);
		j++;
	}
	return (1);
}

int	check(char **table, char **array, int size)
{
	if (check_t_b(table, array, size)
		&& check_r_l(table, array, size)
		&& check_l_r(table, array, size)
		&& check_b_t(table, array, size))
		return (1);
	return (0);
}

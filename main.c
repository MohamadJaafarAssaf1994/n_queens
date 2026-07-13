/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohassaf <mohassaf@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/26 15:16:05 by mohassaf          #+#    #+#             */
/*   Updated: 2026/07/13 16:26:26 by mohassaf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lib.h"

int	is_safe(int **tab, int j, int k, int length)
{
	int	x;
	int	y;

	x = 0;
	while (x < length)
	{
		y = 0;
		while (y < length)
		{
			if (tab[x][y] == 1 && (j == x || k == y || (x - j == y - k) || (x
						- j == k - y)))
				return (0);
			y++;
		}
		x++;
	}
	return (1);
}

int	**init_tab(int rows, int cols)
{
	int	**tab;
	int	i;

	tab = calloc(rows, sizeof(int *));
	if (tab == NULL)
		return (NULL);
	i = 0;
	while (i < rows)
	{
		tab[i] = calloc(cols, sizeof(int));
		if (tab[i] == NULL)
		{
			while (--i >= 0)
				free(tab[i]);
			free(tab);
			return (NULL);
		}
		i++;
	}
	return (tab);
}

void	reinitialize(int **tab, int length, int k)
{
	int	i;
	int	j;

	i = 0;
	while (i < length)
	{
		j = k;
		while (j < length)
		{
			tab[i][j] = 0;
			j++;
		}
		i++;
	}
}

void	find_next(int **tab, int j, int k, int length)
{
	if (k == length)
	{
		print_solution(tab, length);
		write(1, "\n", 1);
		return ;
	}
	if ((j < length) && is_safe(tab, j, k, length) == 1)
	{
		tab[j][k] = 1;
		find_next(tab, 0, k + 1, length);
	}
	if (j < length && k < length)
	{
		reinitialize(tab, length, k);
		find_next(tab, j + 1, k, length);
	}
}

int	main(int argc, char **argv)
{
	int	**tab;
	int	i;
	int	j;
	int	k;

	if (argc != 2)
		return (0);
	if (atoi(argv[1]) < 3)
		return (0);
	tab = init_tab(atoi(argv[1]), atoi(argv[1]));
	if (tab == NULL)
		return (0);
	i = 0;
	while (i < atoi(argv[1]))
	{
		tab[i][0] = 1;
		j = 0;
		k = 1;
		find_next(tab, j, k, atoi(argv[1]));
		reinitialize(tab, atoi(argv[1]), 0);
		i++;
	}
	free_tab(tab, atoi(argv[1]));
	return (0);
}

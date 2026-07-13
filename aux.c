/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   aux.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohassaf <mohassaf@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/13 16:00:03 by mohassaf          #+#    #+#             */
/*   Updated: 2026/07/13 17:33:44 by mohassaf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lib.h"

void	free_tab(int **tab, int length)
{
	int	i;

	i = 0;
	if (tab == NULL)
		return ;
	while (i < length)
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}

static void	put_number(int nbr)
{
	char	digit;

	if (nbr >= 10)
		put_number(nbr / 10);
	digit = nbr % 10 + '0';
	write(1, &digit, 1);
}

void	print_solution(int **tab, int length)
{
	int	i;
	int	j;

	j = 0;
	while (j < length)
	{
		i = 0;
		while (i < length)
		{
			if (tab[i][j] == 1)
			{
				put_number(i);
				if (j != length - 1)
					write(1, " ", 1);
			}
			i++;
		}
		j++;
	}
}

void	print_int_tab(int **tab, int rows, int cols)
{
	int	i;
	int	j;

	if (tab == NULL)
		return ;
	i = 0;
	while (i < rows)
	{
		j = 0;
		while (j < cols)
		{
			put_number(tab[i][j]);
			write(1, " ", 1);
			j++;
		}
		i++;
		write(1, "\n", 1);
	}
}

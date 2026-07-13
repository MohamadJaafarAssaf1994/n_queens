/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lib.h                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohassaf <mohassaf@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/13 16:01:30 by mohassaf          #+#    #+#             */
/*   Updated: 2026/07/13 16:05:29 by mohassaf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIB_H
# define LIB_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

void	free_tab(int **tab, int length);
void	print_solution(int **tab, int length);
void	print_int_tab(int **tab, int rows, int cols);
int		is_safe(int **tab, int j, int k, int length);
int		**init_tab(int rows, int cols);
void	reinitialize(int **tab, int length, int k);
void	find_next(int **tab, int j, int k, int length);

#endif

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   converter.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybejaran <ybejaran@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 18:12:05 by ybejaran          #+#    #+#             */
/*   Updated: 2026/02/18 18:12:10 by ybejaran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"

int	**build_binary_matrix(char **c_mat, t_map_info *info, int rows, int cols)
{
	int	**bin_mat;
	int	i;
	int	j;

	bin_mat = malloc(sizeof(int *) * rows);
	if (!bin_mat)
		return (NULL);
	i = 0;
	while (i < rows)
	{
		bin_mat[i] = malloc(sizeof(int) * cols);
		j = 0;
		while (j < cols)
		{
			if (c_mat[i][j] == info->empty_char)
				bin_mat[i][j] = 1;
			else
				bin_mat[i][j] = 0;
			j++;
		}
		i++;
	}
	return (bin_mat);
}

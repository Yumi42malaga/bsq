/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   args.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybejaran <ybejaran@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 18:33:25 by ybejaran          #+#    #+#             */
/*   Updated: 2026/02/18 18:33:32 by ybejaran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"
#include <unistd.h>

int	validate_arguments(int argc, char **argv)
{
	(void)argv;
	if (argc < 1)
	{
		write(1, "map error\n", 10);
		return (0);
	}
	return (1);
}

void	print_char_matrix(char **mat, int rows, int cols)
{
	int	i;

	i = 0;
	while (i < rows)
	{
		write(1, mat[i], cols);
		write(1, "\n", 1);
		i++;
	}
}

void	print_binary_matrix(int **mat, int rows, int cols)
{
	int		i;
	int		j;
	char	c;

	i = 0;
	while (i < rows)
	{
		j = 0;
		while (j < cols)
		{
			c = mat[i][j] + '0';
			write(1, &c, 1);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
}

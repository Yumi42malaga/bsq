/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybejaran <ybejaran@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 18:05:03 by ybejaran          #+#    #+#             */
/*   Updated: 2026/02/18 18:05:15 by ybejaran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"

void	process_map(int fd)
{
	char		*raw;
	t_map_info	info;
	char		**c_mat;
	int			**i_mat;
	int			cols;

	raw = read_map_source(fd);
	if (!raw || !parse_map_header(raw, &info))
	{
		write(2, "map error\n", 10);
		return ;
	}
	c_mat = build_initial_matrix(raw, &info, &cols);
	i_mat = build_binary_matrix(c_mat, &info, info.num_rows, cols);
	if (!c_mat || !i_mat)
	{
		write(2, "map error\n", 10);
		return ;
	}
	print_char_matrix(c_mat, info.num_rows, cols);
	write(1, "\n", 1);
	print_binary_matrix(i_mat, info.num_rows, cols);
}

int	main(int argc, char **argv)
{
	if (validate_arguments(argc, argv))
		process_map(0);
	return (0);
}

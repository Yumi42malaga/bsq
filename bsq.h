/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsq.h                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybejaran <ybejaran@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 18:06:45 by ybejaran          #+#    #+#             */
/*   Updated: 2026/02/18 18:07:14 by ybejaran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* bsq.h corregido */
#ifndef BSQ_H
# define BSQ_H

# include <unistd.h>
# include <stdlib.h>

typedef struct s_map_info
{
	int		num_rows;
	char	empty_char;
	char	obstacle_char;
	char	full_char;
}	t_map_info;

char	*read_map_source(int fd);
int		parse_map_header(char *raw, t_map_info *info);
char	**build_initial_matrix(char *raw, t_map_info *info, int *num_cols);
int		**build_binary_matrix(char **c_mat, t_map_info *info, int r, int c);
int		validate_arguments(int argc, char **argv);

void	print_char_matrix(char **mat, int rows, int cols);
void	print_binary_matrix(int **mat, int rows, int cols);

#endif

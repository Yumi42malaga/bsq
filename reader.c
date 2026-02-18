/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reader.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybejaran <ybejaran@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 18:13:53 by ybejaran          #+#    #+#             */
/*   Updated: 2026/02/18 18:14:05 by ybejaran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"

char	*ft_realloc_and_cat(char *str, char *buf, int size, int ret)
{
	char	*new_str;
	int		i;

	new_str = malloc(sizeof(char) * (size + ret + 1));
	if (!new_str)
		return (NULL);
	i = -1;
	while (++i < size)
		new_str[i] = str[i];
	i = -1;
	while (++i < ret)
		new_str[size + i] = buf[i];
	new_str[size + ret] = '\0';
	free(str);
	return (new_str);
}

char	*read_map_source(int fd)
{
	char	buf[4096];
	char	*str;
	int		ret;
	int		total_size;

	str = NULL;
	total_size = 0;
	ret = read(fd, buf, 4095);
	while (ret > 0)
	{
		str = ft_realloc_and_cat(str, buf, total_size, ret);
		if (!str)
			return (NULL);
		total_size += ret;
		ret = read(fd, buf, 4095);
	}
	return (str);
}

int	parse_map_header(char *raw, t_map_info *info)
{
	int	len;
	int	i;

	len = 0;
	while (raw[len] && raw[len] != '\n')
		len++;
	if (len < 4)
		return (0);
	info->full_char = raw[len - 1];
	info->obstacle_char = raw[len - 2];
	info->empty_char = raw[len - 3];
	info->num_rows = 0;
	i = -1;
	while (++i < len - 3)
	{
		if (raw[i] < '0' || raw[i] > '9')
			return (0);
		info->num_rows = (info->num_rows * 10) + (raw[i] - '0');
	}
	if (info->num_rows <= 0 || info->empty_char == info->obstacle_char
		|| info->empty_char == info->full_char
		|| info->obstacle_char == info->full_char)
		return (0);
	return (1);
}

char	**build_initial_matrix(char *raw, t_map_info *info, int *num_cols)
{
	char	**matrix;
	int		i;
	int		j;
	int		curr;

	curr = 0;
	while (raw[curr] && raw[curr] != '\n')
		curr++;
	curr++;
	*num_cols = 0;
	while (raw[curr + *num_cols] && raw[curr + *num_cols] != '\n')
		(*num_cols)++;
	matrix = malloc(sizeof(char *) * info->num_rows);
	i = -1;
	while (++i < info->num_rows)
	{
		matrix[i] = malloc(sizeof(char) * (*num_cols + 1));
		j = -1;
		while (++j < *num_cols)
			matrix[i][j] = raw[curr++];
		matrix[i][j] = '\0';
		curr++;
	}
	return (matrix);
}

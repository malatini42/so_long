/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mem0.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user42 <user42@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/06/17 18:08:49 by malatini          #+#    #+#             */
/*   Updated: 2021/06/24 15:48:23 by user42           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../so_long.h"

static int	allocate_mem_parts(t_mem *mem)
{
	mem->p = (t_player *)calloc(1, sizeof(t_player));
	mem->c = (t_collectible_list *)calloc(1, sizeof(t_collectible_list));
	mem->e = (t_exit_list *)calloc(1, sizeof(t_exit_list));
	mem->map = (t_map *)calloc(1, sizeof(t_map));
	mem->data = (t_data *)calloc(1, sizeof(t_data));
	mem->vars = (t_vars *)calloc(1, sizeof(t_vars));
	return (mem->p && mem->c && mem->e && mem->map && mem->data
		&& mem->vars);
}

t_mem	*initialize_mem(void)
{
	t_mem	*mem;

	mem = (t_mem *)calloc(1, sizeof(t_mem));
	if (!mem)
	{
		ft_putstr_fd("Error.\nError during memory allocation.\n", 2);
		exit(EXIT_FAILURE);
	}
	if (!allocate_mem_parts(mem))
	{
		ft_putstr_fd("Error.\nError during memory allocation.\n", 2);
		free_mem_error(mem);
	}
	init_player(mem);
	init_collectibles_list(mem->c);
	init_exits_list(mem->e);
	init_map(mem);
	init_data(mem);
	init_vars(mem);
	return (mem);
}

void	init_floor_images(t_mem *m)
{
	m->floor = (t_data *)malloc(sizeof(t_data));
	if (!(m->floor))
	{
		ft_putstr_fd("Error.\nError during memory allocation.\n", 2);
		free_mem_error(m);
	}
	m->floor->img = mlx_xpm_file_to_image(m->vars->mlx,
			"./srcs/textures/dalle0-64.xpm",
			&(m->floor->width), &(m->floor->height));
	m->floor->addr = mlx_get_data_addr(m->floor->img,
			&(m->floor->bits_per_pixel),
			&(m->floor->line_length), &(m->floor->endian));
}

void	init_bottom_images(t_mem *mem)
{
	mem->bottom = (t_data *)malloc(sizeof(t_data));
	if (!(mem->bottom))
	{
		ft_putstr_fd("Error.\nError during memory allocation.\n", 2);
		free_mem_error(mem);
	}
	mem->bottom->img = mlx_xpm_file_to_image(mem->vars->mlx,
			"./srcs/textures/bottom-64.xpm",
			&(mem->bottom->width), &(mem->bottom->height));
	mem->bottom->addr = mlx_get_data_addr(mem->bottom->img,
			&(mem->bottom->bits_per_pixel),
			&(mem->bottom->line_length), &(mem->bottom->endian));
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hooks_setup.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mahautlatinis <mahautlatinis@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 00:00:00 by mahautlat         #+#    #+#             */
/*   Updated: 2026/12/05 00:00:00 by mahautlatin      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

#ifdef __APPLE__

void	register_hooks(t_mem *mem)
{
	mlx_loop_hook(mem->vars->mlx, render_next_frame_mac, mem);
	mlx_hook(mem->vars->win, 2, 1L << 0, key_hook, mem);
	mlx_hook(mem->vars->win, 17, 0L, close_clean, mem);
}

#else

void	register_hooks(t_mem *mem)
{
	mlx_loop_hook(mem->vars->mlx,
		(int (*)(void))render_next_frame_linux, mem);
	mlx_hook(mem->vars->win, 2, 1L << 0,
		(int (*)(void))key_hook_linux, mem);
	mlx_hook(mem->vars->win, 17, 0L,
		(int (*)(void))close_clean_linux, mem);
}

#endif

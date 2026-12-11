/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mahautlatinis <mahautlatinis@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 00:00:00 by mahautlat         #+#    #+#             */
/*   Updated: 2026/12/11 00:00:00 by mahautlatin      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

void	sub_draw_elements(t_mem *m, t_v v)
{
	t_collectible_elem	*elem;

	if (m->map2d[v.i][v.j] == 'C')
	{
		elem = get_collectible(m, v.i, v.j);
		if (elem && elem->is_touched == false)
			draw_on_img(m->data, &(m->c->img), v.j * M, v.i * M - v.an);
	}
	else if (m->map2d[v.i][v.j] == 'E')
		draw_on_img(m->data, &(m->e->img), v.j * M, v.i * M);
}

int	render_next_frame_bonus_linux(t_mem *mem)
{
	render_next_frame_bonus(mem);
	return (SUCCESS);
}

int	key_hook_bonus_linux(int key, t_mem *mem)
{
	return (key_hook_bonus(key, mem));
}

int	close_clean_bonus_linux(t_mem *mem)
{
	return (close_clean(mem));
}

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hooks_render.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mahautlatinis <mahautlatinis@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 00:00:00 by mahautlat         #+#    #+#             */
/*   Updated: 2026/12/05 00:00:00 by mahautlatin      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

#ifdef __APPLE__

void	render_next_frame_mac(void *param)
{
	render_next_frame((t_mem *)param);
}
#else

int	render_next_frame_linux(t_mem *mem)
{
	render_next_frame(mem);
	return (SUCCESS);
}
#endif

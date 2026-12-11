/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hooks_events.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mahautlatinis <mahautlatinis@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 00:00:00 by mahautlat         #+#    #+#             */
/*   Updated: 2026/12/05 00:00:00 by mahautlatin      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

int	key_hook_linux(int key, t_mem *mem)
{
	return (key_hook(key, mem));
}

int	close_clean_linux(t_mem *mem)
{
	return (close_clean(mem));
}

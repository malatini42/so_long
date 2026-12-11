/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user42 <user42@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/06/22 18:22:03 by user42            #+#    #+#             */
/*   Updated: 2021/06/28 10:23:23 by user42           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

int	main(int ar, char **av)
{
	t_mem	*m;
	char	*line;

	if (ar != 2)
	{
		ft_putstr_fd("Error.\nWrong number of arguments.\n", 2);
		return (EXIT_FAILURE);
	}
	check_so_long_extension(av[1], ".ber");
	m = initialize_mem();
	first_read(m, av, &line);
	m->map2d = (char **)malloc(sizeof(char *) * (m->map->lines + 1));
	if (!m->map2d)
		free_mem_error(m);
	ft_bzero(m->map2d, sizeof(char *) * (m->map->lines + 1));
	second_read(&line, av, m);
	m->map->correct_lines = count_correct_lines(m);
	check_elements(m);
	check_map_walls(m->map2d, m);
	main_errors(m);
	g_init_bonus(m);
	free_mem(m);
	return (EXIT_SUCCESS);
}

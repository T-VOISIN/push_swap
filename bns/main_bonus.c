/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/24 14:05:23 by tvoisin           #+#    #+#             */
/*   Updated: 2025/02/28 07:55:07 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ft_push_swapp_bonus.h"

t_point	*ful_lista(t_point *t1, char **av, int ac)
{
	int	y;

	if (!av)
		return (NULL);
	t1 = malloc (sizeof(t_point) * ac);
	if (!t1)
		return (NULL);
	y = 0;
	while (y < ac - 1)
	{
		if (check_num(av[y + 1]) == 1 || check_int(ft_atoi(av[y + 1])) == 1)
			return (return_error(t1, av, 0));
		t1[y].value = ft_atoi(av[y + 1]);
		t1[y].rank = 0;
		t1[y].nrank = 0;
		t1[y].next = t1 + (y + 1);
		y++;
	}
	t1[y - 1].next = NULL;
	if (check_doub(av + 1) == 2)
		return (return_error(t1, av, 0));
	return (t1);
}

int	check_end_lst(t_point **t1)
{
	t_point	*temp;

	temp = *t1;
	while (temp)
	{
		if (temp->next && temp->value > temp->next->value)
			return (1);
		temp = temp->next;
	}
	return (0);
}

int	go_try(t_point **t1, t_point **t2, char *line)
{
	if (ft_strncmp(line, "pa\n") == 0)
		push(t2, t1);
	else if (ft_strncmp(line, "pb\n") == 0)
		push(t1, t2);
	else if (ft_strncmp(line, "sa\n") == 0)
		swapp_item(t1);
	else if (ft_strncmp(line, "sb\n") == 0)
		swapp_item(t2);
	else if (ft_strncmp(line, "ra\n") == 0)
		new_start(t1);
	else if (ft_strncmp(line, "rra\n") == 0)
		new_end(t1);
	else if (ft_strncmp(line, "rb\n") == 0)
		new_start(t2);
	else if (ft_strncmp(line, "rrb\n") == 0)
		new_end(t2);
	else if (ft_strncmp(line, "rr\n") == 0)
		double_mouv(t1, t2, 1);
	else if (ft_strncmp(line, "rrr\n") == 0)
		double_mouv (t1, t2, 0);
	else
		return (1);
	return (0);
}

int	read_act(t_point **t1, t_point **t2)
{
	char	*line;

	line = get_next_line(0);
	while (line)
	{
		if (go_try(t1, t2, line) == 1)
		{
			free(line);
			return (1);
		}
		free (line);
		line = get_next_line(0);
	}
	return (0);
}

int	main(int ac, char **av)
{
	t_point	*t1;
	t_point	*t2;
	t_point	*temp;

	if (ac < 2)
		return (0);
	t1 = NULL;
	t2 = NULL;
	t1 = ful_lista(t1, av, ac);
	temp = t1;
	if (t1 == NULL)
		return (return_error_main(t1, 1));
	if (read_act(&t1, &t2) == 1)
		return (return_error_main(t1, 1));
	if (check_end_lst(&t1) == 1)
		write (2, "KO\n", 3);
	else
		write (2, "OK\n", 3);
	free(temp);
	return (0);
}

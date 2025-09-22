/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rule3.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 13:13:56 by tvoisin           #+#    #+#             */
/*   Updated: 2025/03/12 10:50:27 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ft_push_swapp.h"

void	ra(t_point **lsta)
{
	new_start(lsta);
	write (1, "ra\n", 3);
}

void	init_nrank(t_point *t1)
{
	t_point	*temp;

	temp = t1;
	while (temp)
	{
		temp -> nrank = ft_rank(temp->value, t1);
		temp = temp -> next;
	}
}

int	return_error_main(t_point *t1, int index)
{
	if (index == 1)
	{
		if (t1)
			free (t1);
		write (2, "Error\n", 6);
		return (1);
	}
	if (index == 2)
	{
		if (t1)
			free (t1);
		return (1);
	}
	else
		return (0);
}

void	ft_free(char **split)
{
	size_t	i;
	size_t	t;

	if (!split)
		return ;
	t = 1;
	while (split[t])
		t++;
	i = 1;
	while (i < t)
	{
		free(split[i]);
		i++;
	}
	free (split);
}

int	ftt_min(int *i, int size)
{
	int	y;
	int	min;

	min = i[0];
	y = 1;
	while (y < size)
	{
		if (min > i[y])
			min = i[y];
		y++;
	}
	return (min);
}

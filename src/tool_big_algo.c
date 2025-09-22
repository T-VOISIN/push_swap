/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tool_big_algo.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/27 08:40:30 by tvoisin           #+#    #+#             */
/*   Updated: 2025/03/12 10:33:32 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ft_push_swapp.h"

void	rr_apply_better(t_cpt c, t_point **lstb, t_point **lsta)
{
	int	rrb_count;
	int	rra_count;

	rrb_count = c.rrb;
	rra_count = c.rra;
	while (rrb_count > 0 && rra_count > 0)
	{
		rrr(lsta, lstb);
		rrb_count--;
		rra_count--;
	}
	while (rrb_count-- > 0)
		rrb(lstb);
	while (rra_count-- > 0)
		rra(lsta);
}

void	rrr_apply_better(t_cpt c, t_point **lstb, t_point **lsta)
{
	int	rb_count;
	int	ra_count;

	rb_count = c.rb;
	ra_count = c.ra;
	while (rb_count > 0 && ra_count > 0)
	{
		rr(lsta, lstb);
		ra_count--;
		rb_count--;
	}
	while (rb_count-- > 0)
		rb(lstb);
	while (ra_count-- > 0)
		ra(lsta);
	pa(lstb, lsta);
}

int	free_tt(t_data *t)
{
	if (!t)
		return (1);
	if (t->c)
		free (t->c);
	free(t);
	t = NULL;
	return (0);
}

int	*list_to_array(t_point *lsta, int size)
{
	int		*array;
	int		i;
	t_point	*temp;

	i = 0;
	temp = lsta;
	array = malloc(sizeof(int) * size);
	if (!array)
		return (NULL);
	while (temp)
	{
		array[i] = temp->rank;
		temp = temp->next;
		i++;
	}
	return (array);
}

void	init_c(int *lstint, t_data *t, t_point **lsta, int i)
{
	t->c[i].pa = 1;
	t->c[i].ra = 0;
	t->c[i].rra = 0;
	t->c[i].rrb = 0;
	t->c[i].rrr = 0;
	t->c[i].rb = 0;
	t->c[i].rr = 0;
	t->c[i].cpt = 0;
	t->c[i].target = find_target(lstint, len_pile(*lsta), t->c[i].rank);
}

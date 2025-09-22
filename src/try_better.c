/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   try_better.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/24 09:39:57 by tvoisin           #+#    #+#             */
/*   Updated: 2025/02/24 09:39:57 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swapp.h"

int	big_frst_try(t_point **lsta, t_point **lstb, int range)
{
	sort_by(lsta, lstb, range);
	last_sort(lsta, lstb, len_pile(*lsta));
	init_nrank(*lsta);
	tri_rest_a(lsta);
	if (ulti_return(lstb, lsta) == 1)
		return (1);
	the_last_turn(lsta);
	return (0);
}

void	sort_by(t_point **lsta, t_point **lstb, int range)
{
	int	pivot1;
	int	pivot2;
	int	i;

	pivot1 = range / 3;
	pivot2 = (range / 3) * 2;
	i = 0;
	while (i < (pivot1 * 2))
	{
		if ((*lsta)->rank >= pivot1 && (*lsta)->rank <= pivot2)
		{
			pb(lsta, lstb);
			i++;
		}
		if ((*lsta)->rank < pivot1)
		{
			pb(lsta, lstb);
			if ((*lstb)->next && ((*lstb)->rank < (*lstb)->next->rank))
				rb(lstb);
			i++;
		}
		else
			ra(lsta);
	}
}

void	last_sort(t_point **lsta, t_point **lstb, int len)
{
	int	i;

	i = 0;
	while (i < len - 3)
	{
		if ((*lsta)->rank <= (ft_max(*lsta) - 3))
		{
			pb(lsta, lstb);
			i++;
		}
		else
			ra(lsta);
	}
}

int	cpt_value(t_cpt c)
{
	c.cpt = c.pa + c.ra + c.rb + c.rr + c.rra + c.rrb + c.rrr;
	return (c.cpt);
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

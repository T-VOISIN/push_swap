/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   the_return.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/24 12:28:17 by tvoisin           #+#    #+#             */
/*   Updated: 2025/02/24 12:28:17 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swapp.h"

t_data	*init_data(t_data *t, t_point **lstb, t_point **lsta)
{
	int		i;
	t_point	*temp;
	int		*lstint;

	lstint = list_to_array(*lsta, len_pile(*lsta));
	if (!lstint)
		return (NULL);
	t = malloc(sizeof(t_data));
	if (!t)
		return (NULL);
	t->size = len_pile(*lstb);
	t->c = malloc (sizeof(t_cpt) * t->size);
	if (!t->c)
		return (NULL);
	temp = *lstb;
	i = 0;
	while (i < t->size)
	{
		t->c[i].rank = temp->rank;
		init_c(lstint, t, lsta, i);
		temp = temp->next;
		i++;
	}
	free(lstint);
	return (t);
}

void	simu_better(t_data *t, t_point **lstb, t_point **lsta)
{
	int	i;
	int	sizea;
	int	sizeb;

	sizea = len_pile(*lsta);
	sizeb = len_pile(*lstb);
	i = 0;
	while (i < t->size)
	{
		if (i <= sizeb / 2)
			t->c[i].rb = i;
		else
			t->c[i].rrb = sizeb - i;
		if (find_next_rot(lsta, t->c[i]) < (sizea / 2))
			t->c[i].ra = find_next_rot(lsta, t->c[i]);
		else
			t->c[i].rra = sizea - find_next_rot(lsta, t->c[i]);
		t->c[i].cpt = cpt_value(t->c[i]);
		i++;
	}
}

int	find_better(t_data *t)
{
	int	i;
	int	temp;
	int	y;

	temp = t->c[0].cpt;
	y = 0;
	i = 1;
	while (i < t->size)
	{
		if (temp > t->c[i].cpt)
		{
			temp = t->c[i].cpt;
			y = i;
		}
		i++;
	}
	return (y);
}

int	ulti_return(t_point **lstb, t_point **lsta)
{
	t_data	*t;
	int		i;

	if ((*lstb))
	{
		i = 0;
		t = NULL;
		t = init_data(t, lstb, lsta);
		if (!t)
			return (free_tt(t));
		simu_better(t, lstb, lsta);
		i = find_better(t);
		rr_apply_better(t->c[i], lstb, lsta);
		rrr_apply_better(t->c[i], lstb, lsta);
		free_tt(t);
		ulti_return(lstb, lsta);
	}
	return (0);
}

void	the_last_turn(t_point **lsta)
{
	int	i;

	i = find_next(lsta, 1);
	if (i == 0)
	{
		while ((*lsta)->rank != 1)
			ra(lsta);
	}
	else
	{
		while ((*lsta)->rank != 1)
			rra(lsta);
	}
}

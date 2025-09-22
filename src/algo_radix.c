/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_radix.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/10 16:06:25 by tvoisin           #+#    #+#             */
/*   Updated: 2025/03/12 09:33:35 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ft_push_swapp.h"

void	pram_alog(t_point **lsta, t_point **lstb, int range)
{
	if (len_pile(*lsta) > 3)
	{
		if (len_pile(*lsta) > 3 && len_pile(*lsta) - 3 <= range)
			range = len_pile(*lsta) - 3;
		a_to_b(lsta, lstb, range);
		pram_alog(lsta, lstb, range);
	}
	init_nrank(*lsta);
	tri_rest_a(lsta);
	return_algo(lstb, lsta);
}

void	a_to_b(t_point **lsta, t_point **lstb, int range)
{
	int	pivot;
	int	min;
	int	i;

	min = ft_min(*lsta);
	pivot = min + (range / 2) - 1;
	i = 0;
	while (i < range)
	{
		while ((*lsta)->rank < min || (*lsta)->rank > (min + range - 1))
			ra(lsta);
		pb(lsta, lstb);
		if (((*lstb)->next) && ((*lstb)->rank <= pivot)
			&& (check_in((*lsta)->rank, min, min + range) == 1))
			rr(lstb, lsta);
		if (((*lstb)->next) && ((*lstb)->rank <= pivot)
			&& (check_in((*lsta)->rank, min, min + range) == 0))
			rb(lstb);
		i++;
	}
}

void	tri_rest_a(t_point **lsta)
{
	init_nrank(*lsta);
	if ((*lsta)->nrank == 1 && (*lsta)->next->nrank == 3)
	{
		sa(lsta);
		ra(lsta);
	}
	if ((*lsta)->nrank == 2 && (*lsta)->next->nrank == 1)
		sa(lsta);
	if ((*lsta)->nrank == 2 && (*lsta)->next->nrank == 3)
		rra(lsta);
	if ((*lsta)->nrank == 3 && (*lsta)->next->nrank == 1)
		ra(lsta);
	if ((*lsta)->nrank == 3 && (*lsta)->next->nrank == 2)
	{
		sa(lsta);
		rra(lsta);
	}
	else
		return ;
}

void	return_algo(t_point **lstb, t_point **lsta)
{
	int	pos;

	if (*lstb)
	{
		pos = find_next_one(lstb, (*lsta)->rank);
		b_to_a(lstb, lsta, pos);
		return_algo(lstb, lsta);
	}
}

void	b_to_a(t_point **lstb, t_point **lsta, int pos)
{
	if (pos == 1)
	{
		while ((*lstb)->rank != ((*lsta)->rank) - 1)
			rrb(lstb);
	}
	if (pos == 0)
	{
		while ((*lstb)->rank != ((*lsta)->rank) - 1)
			rb(lstb);
	}
	pa(lstb, lsta);
}

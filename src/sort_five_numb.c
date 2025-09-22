/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_five_numb.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/03 12:31:46 by tvoisin           #+#    #+#             */
/*   Updated: 2025/02/19 11:01:01 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ft_push_swapp.h"

void	sort_five_numb(t_point **lsta, t_point **lstb)
{
	get_off_2(lsta, lstb);
	init_nrank(*lsta);
	tri_rest_a(lsta);
	return_algo(lstb, lsta);
}

void	get_off_2(t_point **lsta, t_point **lstb)
{
	int	i;

	i = 0;
	while (i < 2)
	{
		if (find_next(lsta, 1) == 0 && find_next(lsta, 2) == 0)
		{
			while ((*lsta)->rank != 2 && (*lsta)->rank != 1)
				ra(lsta);
		}
		else
		{
			while ((*lsta)->rank != 1 && (*lsta)->rank != 2)
				rra(lsta);
		}
		pb(lsta, lstb);
		if (((*lstb)->next) && (*lstb)->rank > (*lstb)->next->rank)
			sb(lstb);
		i++;
	}
}

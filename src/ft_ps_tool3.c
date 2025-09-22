/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ps_tool3.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 13:04:29 by tvoisin           #+#    #+#             */
/*   Updated: 2025/02/19 11:01:38 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ft_push_swapp.h"

int	len_pile(t_point *lst)
{
	int	i;

	i = 0;
	while (lst)
	{
		lst = lst->next;
		i++;
	}
	return (i);
}

int	end_pile(t_point *lst)
{
	while (lst->next)
		lst = lst->next;
	return (lst->rank);
}

int	ft_rank(int value, t_point *t1)
{
	int	cpt;

	cpt = 1;
	while (t1)
	{
		if (value > t1->value)
			cpt++;
		t1 = t1->next;
	}
	return (cpt);
}

int	ft_min(t_point *lsta)
{
	t_point	*temp;

	temp = lsta;
	while (lsta)
	{
		if (lsta->rank < temp->rank)
			temp = lsta;
		lsta = lsta->next;
	}
	return (temp->rank);
}

int	ft_max(t_point *lsta)
{
	t_point	*temp;

	temp = lsta;
	while (lsta)
	{
		if (lsta->rank > temp->rank)
			temp = lsta;
		lsta = lsta->next;
	}
	return (temp->rank);
}

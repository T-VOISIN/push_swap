/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tool_algo.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/02 09:31:53 by tvoisin           #+#    #+#             */
/*   Updated: 2025/01/02 09:31:53 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ft_push_swapp.h"

int	find_next_rot(t_point **lstb, t_cpt c)
{
	t_point	*temp;
	int		compt;

	compt = 0;
	temp = *lstb;
	while (temp->rank != c.target)
	{
		compt++;
		temp = temp->next;
	}
	return (compt);
}

int	find_next(t_point **lstb, int rank)
{
	t_point	*temp;
	int		compt;

	compt = 0;
	temp = *lstb;
	while (temp)
	{
		if (temp->rank == rank)
		{
			break ;
		}
		compt++;
		temp = temp->next;
	}
	if (compt >= (len_pile(*lstb) / 2) + 1)
		return (1);
	else
		return (0);
}

int	find_target(int *t, int size, int rank)
{
	int	i;
	int	min;

	min = ftt_min(t, size);
	if (rank < min)
		return (min);
	if (rank < t[0] && rank > t[size - 1])
		return (t[0]);
	i = 1;
	while (i < size)
	{
		if (rank < t[i] && rank > t[i -1])
			return (t[i]);
		i++;
	}
	return (t[size - 1]);
}

int	find_next_one(t_point **lstb, int rank)
{
	t_point	*temp;
	int		compt;

	compt = 0;
	temp = *lstb;
	while (temp)
	{
		if (temp->rank == (rank - 1))
		{
			compt++;
			break ;
		}
		compt++;
		temp = temp->next;
	}
	if (compt >= (len_pile(*lstb) / 2) + 1)
		return (1);
	else
		return (0);
}

void	freelist(t_point **lsta)
{
	t_point	*temp;

	while (lsta)
	{
		temp = (*lsta)->next;
		free(*lsta);
		*lsta = temp;
	}
}

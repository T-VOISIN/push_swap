/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ps_rot.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/10 13:17:58 by tvoisin           #+#    #+#             */
/*   Updated: 2025/02/25 11:32:22 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ft_push_swapp.h"

void	swapp_item(t_point **lsta)
{
	t_point	*temp;

	temp = (*lsta)->next;
	(*lsta)->next = temp->next;
	temp->next = *lsta;
	*lsta = temp;
}

void	new_end(t_point **lsta)
{
	t_point	*bend;
	t_point	*temp;

	if (!lsta || !(*lsta)->next)
		return ;
	bend = *lsta;
	temp = *lsta;
	while (bend->next->next)
		bend = bend->next;
	*lsta = bend->next;
	bend->next->next = temp;
	bend->next = NULL;
}

void	new_start(t_point **lsta)
{
	t_point	*temp;
	t_point	*end;

	if (!lsta || !(*lsta)->next)
		return ;
	temp = *lsta;
	end = *lsta;
	while (end->next)
		end = end->next;
	end->next = *lsta;
	*lsta = (*lsta)->next;
	temp->next = NULL;
}

void	push(t_point **src, t_point **dest)
{
	t_point	*temp;

	temp = *src;
	*src = (*src)->next;
	if (*dest == NULL)
	{
		*dest = temp;
		temp->next = NULL;
	}
	else
	{
		temp->next = *dest;
		*dest = temp;
	}
}

void	double_mouv(t_point **t1, t_point **t2, int index)
{
	if (index == 0)
	{
		new_end(t1);
		new_end(t2);
	}
	if (index == 1)
	{
		new_start(t1);
		new_start(t2);
	}
}

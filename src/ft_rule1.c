/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rule1.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/10 14:44:29 by tvoisin           #+#    #+#             */
/*   Updated: 2025/02/27 11:36:18 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ft_push_swapp.h"

void	sa(t_point **lsta)
{
	swapp_item(lsta);
	write (1, "sa\n", 3);
}

void	sb(t_point **lstb)
{
	swapp_item(lstb);
	write (1, "sb\n", 3);
}

void	ss(t_point **lsta, t_point **lstb)
{
	swapp_item(lstb);
	swapp_item(lsta);
	write (1, "ss\n", 3);
}

void	pa(t_point **lsta, t_point **lstb)
{
	push(lsta, lstb);
	write(1, "pa\n", 3);
}

void	pb(t_point **lstb, t_point **lsta)
{
	push (lstb, lsta);
	write (1, "pb\n", 3);
}

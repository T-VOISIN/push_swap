/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rule2.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/10 14:53:22 by tvoisin           #+#    #+#             */
/*   Updated: 2025/02/19 11:01:29 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ft_push_swapp.h"

void	rb(t_point **lstb)
{
	new_start(lstb);
	write (1, "rb\n", 3);
}

void	rr(t_point **lsta, t_point **lstb)
{
	new_start(lsta);
	new_start(lstb);
	write (1, "rr\n", 3);
}

void	rra(t_point **lsta)
{
	new_end(lsta);
	write (1, "rra\n", 4);
}

void	rrb(t_point **lstb)
{
	new_end(lstb);
	write (1, "rrb\n", 4);
}

void	rrr(t_point **lsta, t_point **lstb)
{
	new_end(lsta);
	new_end(lstb);
	write (1, "rrr\n", 4);
}

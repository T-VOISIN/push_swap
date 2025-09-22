/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ps_tool.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 11:20:15 by tvoisin           #+#    #+#             */
/*   Updated: 2025/02/24 14:07:36 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ft_push_swapp.h"

long int	ft_atoi(char *str)
{
	int			i;
	int			sign;
	long int	nbr;

	sign = 1;
	i = 0;
	if (str[0] == '-' || str[0] == '+')
	{
		if (str[0] == '-')
			sign = sign * -1;
		i++;
	}
	nbr = 0;
	while (str[i] >= '0' && str[i] <= '9')
	{
		nbr = nbr * 10 + str[i] - 48;
		i++;
	}
	return (nbr * sign);
}

int	check_int(long int nbr)
{
	if (nbr < -2147483648 || nbr > 2147483647)
		return (1);
	else
		return (0);
}

char	check_num(char *str)
{
	int	i;

	i = 0;
	if (str[0] == '+')
		return (1);
	if (str[0] == '-')
	{
		if (str[1] == '\0' || str[1] == '0')
			return (1);
		i++;
	}
	while (str[i])
	{
		if (str[i] == ' ')
			return (1);
		if (str[i] < '0' || str[i] > '9')
			return (1);
		i++;
	}
	return (0);
}

int	check_lst(t_point **lsta)
{
	while (lsta)
	{
		if ((*lsta)->rank == ft_min(*lsta))
			break ;
		new_start(lsta);
	}
	while ((*lsta) && (*lsta)->next)
	{
		if ((*lsta)->rank > (*lsta)->next->rank)
			return (1);
		*lsta = (*lsta)->next;
	}
	return (0);
}

size_t	ft_sstrlen(const char *str)
{
	int	c;

	c = 0;
	while (str[c] != '\0')
		c++;
	return (c);
}

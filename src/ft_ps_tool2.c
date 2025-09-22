/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ps_tool2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/03 14:12:03 by tvoisin           #+#    #+#             */
/*   Updated: 2025/02/19 15:21:52 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ft_push_swapp.h"

int	check_doub(char **str)
{
	int	i;
	int	y;

	i = 0;
	while (str[i])
	{
		y = 0;
		while (str[y])
		{
			if (i != y && (ft_strncmp(str[y], str[i]) == 0))
				return (2);
			y++;
		}
		i++;
	}
	return (0);
}

int	ft_strncmp(const char *s1, const char *s2)
{
	size_t	i;

	i = 0;
	while (s1[i] && s2[i])
	{
		if (s1[i] != s2[i])
			return (s1[i] - s2[i]);
		i++;
	}
	return (s1[i] - s2[i]);
}

int	check_empty(char **av)
{
	int	i;

	i = 0;
	while (av[i])
	{
		if (av[i][0] == ' ')
			return (1);
		i++;
	}
	return (0);
}

t_point	*return_error(t_point *t1, char **av, int index)
{
	if (index == 1)
		ft_free(av);
	if (t1)
		free(t1);
	return (NULL);
}

int	check_in(int rank, int min, int max)
{
	if (rank <= max && rank >= min)
		return (0);
	else
		return (1);
}

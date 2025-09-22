/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 12:04:47 by tvoisin           #+#    #+#             */
/*   Updated: 2025/03/12 11:02:44 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ft_push_swapp.h"

t_point	*full_lista(t_point *t1, char **av, int ac, int index)
{
	int	y;

	if (!av)
		return (NULL);
	t1 = malloc (sizeof(t_point) * ac);
	if (!t1)
		return (NULL);
	y = 0;
	while (y < ac - 1)
	{
		if (check_num(av[y + 1]) == 1 || check_int(ft_atoi(av[y + 1])) == 1)
			return (return_error(t1, av, index));
		t1[y].value = ft_atoi(av[y + 1]);
		t1[y].rank = 0;
		t1[y].nrank = 0;
		t1[y].next = t1 + (y + 1);
		y++;
	}
	t1[y - 1].next = NULL;
	if (check_doub(av + 1) == 2)
		return (return_error(t1, av, index));
	if (index == 1)
		ft_free(av);
	return (t1);
}

void	init_rank(t_point *t1)
{
	t_point	*temp;

	temp = t1;
	while (temp)
	{
		temp -> rank = ft_rank(temp->value, t1);
		temp = temp -> next;
	}
}

int	go_algo(t_point *lsta, int size)
{
	t_point	*temp;
	t_point	*lstb;

	lstb = NULL;
	if (check_end_lst(&lsta) == 0)
		return (0);
	temp = lsta;
	init_rank(lsta);
	if (size > 4 && size <= 6)
		sort_five_numb(&lsta, &lstb);
	if (size > 6)
	{
		if (size < 150)
			pram_alog(&lsta, &lstb, size / 4);
		else
		{
			if (big_frst_try(&lsta, &lstb, size) == 1)
				return (return_error_main(temp, 2));
		}
	}
	else
		tri_rest_a(&lsta);
	free(temp);
	return (0);
}

int	check_error(int argc, char **argv, int index)
{
	if (argc < 2)
		return (2);
	if ((check_doub(argv) == 2) && argc > 2)
		return (1);
	if (argv[1][0] == 0)
		return (1);
	if (check_empty(argv) == 1)
		return (1);
	if (argc == 2 && (check_num(argv[1]) == 1
			|| check_int(ft_atoi(argv[1])) == 1) && index == 1)
		return (1);
	return (0);
}

int	main(int argc, char **argv)
{
	t_point	*t1;
	char	**split;
	int		size;

	t1 = NULL;
	size = argc;
	if (check_error(argc, argv, 0) != 0)
		return (return_error_main(t1, check_error(argc, argv, 0)));
	if (argc == 2)
	{
		size = check_word(argv[1], ' ');
		if (size == 1)
			return (return_error_main(t1, check_error(argc, argv, 1)));
		size = size + 1;
		split = ft_split(argv[1], ' ');
		t1 = full_lista(t1, split, size, 1);
	}
	else
		t1 = full_lista(t1, argv, argc, 0);
	if (t1 == NULL)
		return (return_error_main(t1, 1));
	if (go_algo(t1, size) == 1)
		return (return_error_main(NULL, 1));
	return (0);
}

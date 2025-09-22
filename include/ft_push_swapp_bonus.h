/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push_swapp_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 11:16:42 by tvoisin           #+#    #+#             */
/*   Updated: 2025/02/27 12:51:42 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PUSH_SWAPP_BONUS_H
# define FT_PUSH_SWAPP_BONUS_H
# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include "ft_push_swapp.h"
# include "get_next_line.h"

void		double_mouv(t_point **t1, t_point **t2, int index);
t_point		*ful_lista(t_point *t1, char **av, int ac);
int			check_end_lst(t_point **t1);
int			go_try(t_point **t1, t_point **t2, char *line);
int			read_act(t_point **t1, t_point **t2);
int			main(int ac, char **av);
long int	ft_atoi(char *str);
int			check_int(long int nbr);
char		check_num(char *str);
int			return_error_main(t_point *t1, int index);
size_t		ft_sstrlen(const char *str);
void		swapp_item(t_point **lsta);
void		new_end(t_point **lsta);
void		new_start(t_point **lsta);
void		push(t_point **src, t_point **dest);
int			check_doub(char **str);
int			ft_strncmp(const char *s1, const char *s2);
int			check_empty(char **av);
t_point		*return_error(t_point *t1, char **av, int index);
void		ft_free(char **split);

#endif
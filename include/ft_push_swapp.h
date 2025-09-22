/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push_swapp.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 11:16:42 by tvoisin           #+#    #+#             */
/*   Updated: 2025/03/12 10:49:10 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PUSH_SWAPP_H
# define FT_PUSH_SWAPP_H
# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>

typedef struct s_point
{
	long int		value;
	int				rank;
	int				nrank;
	struct s_point	*next;
}			t_point;

typedef struct cpt_s
{
	int	rank;
	int	pa;
	int	rb;
	int	rrb;
	int	ra;
	int	rra;
	int	rr;
	int	rrr;
	int	cpt;
	int	target;
}			t_cpt;

typedef struct data_s
{
	int		size;
	t_cpt	*c;
}				t_data;

t_point		*full_lista(t_point *t1, char **av, int ac, int index);
void		init_rank(t_point *t1);
int			ft_rank(int value, t_point *t1);
void		init_nrank(t_point *t1);

/* ALGO */
int			go_algo(t_point *lsta, int size);
void		pram_alog(t_point **lsta, t_point **lstb, int range);
void		a_to_b(t_point **lsta, t_point **lstb, int range);
void		tri_rest_a(t_point **lsta);
void		return_algo(t_point **lstb, t_point **lsta);
void		b_to_a(t_point **lstb, t_point **lsta, int pos);
void		sort_five_numb(t_point **lsta, t_point **lstb);
void		get_off_2(t_point **lsta, t_point **lstb);
int			find_next_rot_num(t_point **lsta, int target);

/* error */

int			check_error(int argc, char **argv, int index);
int			check_empty(char **av);
int			check_doub(char **str);
int			return_error_main(t_point *t1, int index);
t_point		*return_error(t_point *t1, char **av, int index);
void		ft_free(char **split);

/* TOOL */
int			len_pile(t_point *t1);
long int	ft_atoi(char *str);
int			check_int(long int nbr);
char		check_num(char *str);
int			end_pile(t_point *lst);
int			ft_min(t_point *lsta);
int			ft_max(t_point *lsta);
int			check_lst(t_point **lsta);
int			find_next(t_point **lstb, int rank);
int			find_next_rot(t_point **lstb, t_cpt c);
int			find_next_one(t_point **lstb, int rank);
void		freelist(t_point **lsta);
int			ft_strncmp(const char *s1, const char *s2);
int			check_in(int rank, int min, int max);

/* MOV */

void		swapp_item(t_point **lsta);
void		new_end(t_point **lsta);
void		new_start(t_point **lsta);
void		push(t_point **src, t_point **dest);

/* RULE */

void		sa(t_point **lsta);
void		sb(t_point **lstb);
void		ss(t_point **lsta, t_point **lstb);
void		pa(t_point **lsta, t_point **lstb);
void		pb(t_point **lstb, t_point **lsta);
void		ra(t_point **lsta);
void		rb(t_point **lstb);
void		rr(t_point **lsta, t_point **lstb);
void		rra(t_point **lsta);
void		rrb(t_point **lstb);
void		rrr(t_point **lsta, t_point **lstb);

/* SPLIT */
void		*ft_freesplit( char **dest, size_t len);
char		*ft_sstrdup(char *src, int min, int max);
int			check_word(char *str, char c);
char		**cpy_split(char **dest, const char *str, char c);
char		**ft_split(char const *str, char c);
size_t		ft_sstrlen(const char *str);

/* BIG */
int			big_frst_try(t_point **lsta, t_point **lstb, int range);
void		sort_by(t_point **lsta, t_point **lstb, int range);
void		last_sort(t_point **lsta, t_point **lstb, int len);
void		simu_better(t_data *t, t_point **lstb, t_point **lsta);
int			cpt_value(t_cpt c);
t_data		*init_data(t_data *t, t_point **lstb, t_point **lsta);
int			ulti_return(t_point **lstb, t_point **lsta);
void		rr_apply_better(t_cpt c, t_point **lstb, t_point **lsta);
void		rrr_apply_better(t_cpt c, t_point **lstb, t_point **lsta);
int			free_tt(t_data *t);
int			find_target(int *t, int size, int rank);
void		the_last_turn(t_point **lsta);
int			ftt_min(int *i, int size);
int			*list_to_array(t_point *lsta, int size);
void		init_c(int *lstint, t_data *t, t_point **lsta, int i);
int			check_end_lst(t_point **t1);

#endif
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/19 17:03:24 by tvoisin           #+#    #+#             */
/*   Updated: 2024/12/05 12:45:55 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H
# include <unistd.h>
# include <stdlib.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

char	*error_free(char *str, char *buff, char *buffer);
char	*get_next_line(int fd);
int		check_c(char *str);
char	*ft_strjoin(char *s1, char *s2);
char	*find_next_line(char *buffer);
char	*ft_get_full_line(int fd, char *buff);
char	*print_line(char *buffer);
void	*ft_calloc(size_t count, size_t size);
char	*ft_free_join(char *s1, char *s2);
int		ft_strlen(const char *str);

#endif
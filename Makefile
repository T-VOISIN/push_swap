# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/11/08 09:43:50 by tvoisin           #+#    #+#              #
#    Updated: 2025/03/12 11:55:25 by tvoisin          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #



CC				= cc
CFLAGS			= -Wall -Wextra -Werror -I include
RM				= rm -f
NAME			= push_swap
NAME_BONUS		= checker
INCLUDE			= -I include/

OBJ_DIR			= obj
OBJ_DIR_B		= bns

SRC_DIR			= src
SRCS			=	algo_radix.c ft_ps_rot.c ft_ps_tool.c ft_rule1.c ft_rule2.c \
					push_swap.c ft_split.c ft_tool_algo.c sort_five_numb.c \
					ft_ps_tool2.c ft_rule3.c ft_ps_tool3.c the_return.c \
					try_better.c tool_big_algo.c
					
BNS_DIR			= bns
SRC_BNS			= get_next_line_utils.c get_next_line.c main_bonus.c \
					ft_ps_rot_bonus.c ft_ps_tool_bonus.c \
					ft_ps_check_bonus.c
					

SRC 			= $(addprefix $(SRC_DIR)/, $(SRCS))
OBJ 			= $(patsubst $(SRC_DIR)/%.c, $(OBJ_DIR)/%.o, $(SRC))

SRC_BNS_FILES   = $(addprefix $(BNS_DIR)/, $(SRC_BNS))
OBJS_BNS 		= $(patsubst $(BNS_DIR)/%.c, $(OBJ_DIR_B)/%.o, $(SRC_BNS_FILES))

all:            $(NAME)
bonus: $(NAME_BONUS)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c include/ft_push_swapp.h
	@mkdir -p $(OBJ_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

	
$(OBJ_DIR): 
	@mkdir -p $(OBJ_DIR)

$(OBJ_DIR_B)/%.o: $(BNS_DIR)/%.c include/ft_push_swapp_bonus.h \
								include/get_next_line.h \
								include/ft_push_swapp.h
	@mkdir -p $(OBJ_DIR_B)
	$(CC) $(CFLAGS) -c $< -o $@

$(OBJ_DIR_B):
	@mkdir -p $(OBJ_DIR_B)

$(NAME):        $(OBJ) 
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

$(NAME_BONUS):  $(OBJS_BNS) 
	$(CC) $(CFLAGS) $(OBJS_BNS) -o $(NAME_BONUS)

clean:
	$(RM) $(OBJ) $(OBJS_BNS)

fclean:    clean
	$(RM) $(NAME) $(NAME_BONUS)
	$(RM) -rf $(OBJ_DIR)

re:             fclean $(NAME)

.PHONY:         all clean fclean re bonus
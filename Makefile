# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: akreise <akreise@student.42barcelona.      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/11/19 19:29:44 by akreise           #+#    #+#              #
#    Updated: 2024/11/19 19:29:49 by akreise          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

RM = rm -rf

CC = cc
CFLAGS = -Wall -Wextra -Werror
SANITIZE =# -g -fsanitize=address

NAME = push_swap
INCLUDE = push_swap.h

SRC =  check_av.c error.c fill_a_sort.c fill_b_sort.c ft_atoi.c \
node_stack.c push.c push_swap.c  reverse_r.c rotate.c small_case.c swap.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(SANITIZE) $(OBJ) -o $(NAME)

%.o: %.c $(INCLUDE) Makefile
	$(CC) $(CFLAGS) $(SANITIZE) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re

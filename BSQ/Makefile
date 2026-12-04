# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cbaotong <cbaotong@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/26 20:45:00 by nitsatay          #+#    #+#              #
#    Updated: 2026/12/02 14:29:24 by cbaotong         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= bsq
CC		= cc
CFLAGS	= -Wall -Wextra -Werror
SRC		= main.c utils.c read_map.c parse_map.c map_op.c
OBJ		= $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ)
%.o: %.c bsq.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                          :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: maito <maito@student.42tokyo.jp>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/05/19 16:00:00 by maito            #+#    #+#              #
#    Updated: 2026/05/19 16:00:00 by maito           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= test_ft_printf.out

CC			= cc
CFLAGS		= -Wall -Wextra -Werror

INCLUDES	= -I../includes -I../libft/includes

LIB_DIR		= ..
LIBFT_DIR	= ../libft

LIBS		= -L$(LIB_DIR) -L$(LIBFT_DIR) -lftprintf -lft

SRC			= test_ft_printf.c

all: $(NAME)

$(NAME): $(SRC)
	$(MAKE) -C $(LIBFT_DIR)
	$(MAKE) -C $(LIB_DIR)
	$(CC) $(CFLAGS) $(INCLUDES) $(SRC) $(LIBS) -o $(NAME)

run: $(NAME)
	./$(NAME)

clean:
	rm -f $(NAME)

re: clean all

.PHONY: all run clean re

# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: guvilatt <guvilatt@student.42barcelon      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/05/11 13:55:16 by guvilatt          #+#    #+#              #
#    Updated: 2026/05/11 14:19:40 by guvilatt         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= libftprintf.a
TEST	= test_printf
CC		= cc
CFLAGS	= -Wall -Wextra -Werror
AR		= ar rcs

SRC		= ft_printf.c ft_print_chars.c \
		  ft_print_numbers.c ft_print_hex.c \

OBJ		= $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(AR) $(NAME) $(OBJ)

%.o: %.c ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

re: fclean all

test: $(NAME) main.c
	$(CC) $(CFLAGS) main.c -L. -lftprintf -o $(TEST)
	./$(TEST)

fclean: clean
	rm -f $(NAME) $(TEST)

.PHONY: all clean fclean re test

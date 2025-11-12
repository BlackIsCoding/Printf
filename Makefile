# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: akoudri <marvin@42.fr>                     +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/22 09:49:48 by akoudri           #+#    #+#              #
#    Updated: 2025/11/08 14:42:19 by akoudri          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #
NAME = libftprintf.a
CC = cc
FLAGS = -Wall -Wextra -Werror

SRC = ft_putnbr_fd.c ft_putstr_fd.c ft_strlen.c ft_putchar_fd.c putnbr_uns.c hexa_lower.c hexa_upper.c print_char.c print_dici_inti.c print_hex.c print_prcnt_uns.c print_str.c print_adress.c ft_printf.c
OBJ = $(SRC:%.c=%.o)

.PHONY : clean fclean all re

all : $(NAME)

$(NAME) : $(OBJ)
	ar rcs $(NAME) $(OBJ)

%.o: %.c printf.h
	$(CC) $(FLAGS) -c  $< -o $@

clean :
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re : fclean all

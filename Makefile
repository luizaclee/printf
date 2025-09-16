# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: lchung-l <lchung-l@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/08/05 18:25:13 by lchung-l          #+#    #+#              #
#    Updated: 2025/09/16 18:49:13 by lchung-l         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a
CC = cc
CFLAGS = -Wall -Wextra -Werror
AR = ar rcs

SRCS =	ft_printf.c \
		ft_funct.c

OBJS = $(SRCS:.c=.o)

GREEN =	\033[0;32m
RED =	\033[0;31m
END =	\033[0m

all: $(NAME)

$(NAME): $(OBJS)
	@$(AR) $(NAME) $(OBJS)

%.o: %.c
	@printf "$(GREEN)[Compiling]$(END) %s$(END)\n" "$(notdir $(<))"
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@rm -f $(OBJS)
	@printf "$(RED)Cleaning $(END)\n" "$(notdir $(<))"

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean
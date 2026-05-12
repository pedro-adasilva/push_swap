# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: pearredo <pearredo@student.42malaga.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/12 16:33:41 by pearredo          #+#    #+#              #
#    Updated: 2026/01/09 00:36:25 by pearredo         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc

CFLAGS = -Wall -Wextra -Werror

RM = rm -f

SRCS = \
	moves.c \
	main.c \
	sorts.c \
	build_stack.c \
	errors_checks.c \
	basic_utils.c
	
OBJS = $(SRCS:%.c=%.o)

BONUS_SRCS = \
	checker_bonus/main_bonus.c \
	checker_bonus/checkers.c \
	moves.c \
	sorts.c \
	build_stack.c \
	errors_checks.c \
	basic_utils.c

BONUS_OBJS = $(BONUS_SRCS:%.c=%.o)

NAME = push_swap


all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

bonus: $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) -o checker

bonus_clean:
	$(RM) $(BONUS_OBJS)

bonus_fclean: bonus_clean
	$(RM) checker

.PHONY: all clean fclean re bonus bonus_clean bonus_fclean
# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: root1 <root1@student.42.fr>                +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/12 09:21:06 by root1             #+#    #+#              #
#    Updated: 2026/01/12 09:21:08 by root1            ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

GREEN			= \033[0;32m
RED				= \033[0;31m
RESET			= \033[0m

SRCS =  srcs/main.c \
		srcs/operations.c \
		srcs/chunck_sort.c \
		srcs/handling_list.c \
		srcs/handling_stack.c \
		srcs/libft_utils.c \
		srcs/parsing_check.c \
		srcs/sort.c \
		srcs/utils.c \
		srcs/ft_split.c \
		srcs/handling_free.c


OBJS = ${SRCS:.c=.o}

CC = cc
CFLAGS = -Wall -Wextra -Werror -Iincludes -g3 

RM = rm -rf

all: ${NAME}
${NAME}: ${OBJS}
	@${CC} ${CFLAGS} ${OBJS} -o ${NAME}
	@echo "$(NAME): $(GREEN)Compiled.$(RESET) 👍"
	@echo

clean: 
	@${RM} ${OBJS}
	@${RM} ${CHECK_OBJS}
	@echo "$(NAME): $(RED)$ Deleted.$(RESET) 👍"
	@echo

fclean: clean
	@${RM} ${NAME}
	@echo "$(NAME): $(RED)$ Deleted.$(RESET) 👍"
	@echo

re: fclean all

.PHONY: all clean fclean re
# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: fshiniti <fshiniti@student.42porto.com>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/06/10 21:41:34 by fshiniti          #+#    #+#              #
#    Updated: 2025/11/30 22:54:27 by fshiniti         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #
NAME = push_swap

CC = cc

CFLAGS = -Wall -Wextra -Werror

SRCS = 	push_swap.c \
		stack_init.c \
		stack_utils.c \
		operations_1.c \
		operations_2.c \
		operations_3.c \
		operations_4.c \
		sort_small_1.c \
		sort_small_2.c \
		sort_large_1.c \
		sort_large_2.c \
		sort_large_3.c \

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME) 
	
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJS)

fclean: clean
	rm -rf $(NAME)

re: fclean all

# test100:
#	ARG=(seq 0 100 | sort -R 100 | tr '\n' ' ')
#	./push_swap $ARG

.PHONY: all clean fclean re

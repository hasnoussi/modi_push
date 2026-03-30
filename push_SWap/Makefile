# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hassnous <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/03/17 17:31:03 by hassnous          #+#    #+#              #
#    Updated: 2026/03/17 18:19:22 by hassnous         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #
NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror

LIBFT_DIR	= libft
LIBFT		= $(LIBFT_DIR)/libft.a

SRCS =  main.c parsing.c push.c r_retate.c radix.c retate.c sort.c stack.c swap.c utils.c

OBJS = ${SRCS:.c=.o}

RM = rm -f

.c.o:
	${CC} ${CFLAGS} -I${LIBFT_DIR} -c $< -o ${<:.c=.o}

${NAME}: ${OBJS}
	make -C libft
	${CC} ${CFLAGS} ${OBJS} -Llibft -lft -o ${NAME}

${LIBFT}:
	${MAKE} -C ${LIBFT_DIR}
all: ${LIBFT} ${NAME}

clean:
	${MAKE} -C ${LIBFT_DIR} clean
	${RM} ${OBJS}

fclean:
	${MAKE} -C ${LIBFT_DIR} fclean
	${RM} ${NAME}

re: fclean all

.PHONY: all clean fclean re	
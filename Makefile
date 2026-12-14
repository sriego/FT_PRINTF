# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: sriego-d <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/13 10:19:11 by sriego-d          #+#    #+#              #
#    Updated: 2025/10/13 10:19:13 by sriego-d         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc
CFLAGS = -Wall -Werror -Wextra

NAME = libftprintf.a
SRC = ft_printf.c	ft_options_characters.c	ft_options_numbers.c \
	  ft_itoa.c		ft_toupper.c 			ft_tolower.c		 \
	  ft_strlen.c

OBJ = $(SRC:.c=.o)

RM = rm -f

$(NAME) : $(OBJ) $(LIBFT)
	@ar rcs $(NAME) $(OBJ)
%.o: %.c
	@$(CC) $(CFLAGS) -c $< -o $@
all: $(NAME)

clean:
	@$(RM) $(OBJ)
fclean: clean
	@$(RM) $(NAME)
re: fclean all


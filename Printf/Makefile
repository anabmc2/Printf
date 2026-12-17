NAME	= libftprintf.a
CC	= cc
CFLAGS	= -Wall -Wextra -Werror
SRCS   = ft_printf.c ft_print_check.c ft_helpers.c ft_putchar.c ft_putstr.c ft_putnbr_base.c ft_putnbr.c
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o : %.c
	$(CC) $(CFLAGS) -c $< -o $@

bonus: all

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: clean all

.PHONY: all clean fclean re

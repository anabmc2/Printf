NAME   = ft_printf.a
LIBFT_DIR = libft
LIBFT = -L$(LIBFT_DIR) -lft

CC     = cc
CFLAGS = -Wall -Wextra -Werror
INCLUDES = -I $(LIBFT_DIR)

SRCS   = main.c \
 		 ft_printf.c \
		 ft_print_check.c \
		 ft_helpers.c


OBJS = $(SRCS:.c=.o)

all: $(LIBFT)(NAME)
$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

%.o : %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: clean all

.PHONY: all clean fclean re
NAME = libftprintf.a

CC = cc
LIBFT = libft
LIBFT_A = $(LIBFT)/libft.a

FLAGS = -I$(LIBFT) -Wall -Wextra -Werror

BONUS = ft_printf_bonus.c \
			ft_flags.c \
			ft_validate_flags.c \
			ft_precision.c \
			ft_alternative.c \
			ft_signed.c \
			ft_width.c \
			ft_null_pointer.c  \
			ft_process_char.c \
			ft_putstr.c \
			ft_putchar.c

BONUS_SRC = $(addprefix bonus/, $(BONUS))

SRCS = ft_printf.c \
				ft_putnbr.c \
				ft_putptr.c \
				ft_putstr.c \
				ft_putchar.c

OBJS = $(SRCS:.c=.o)
BONUS_OBJS = $(BONUS_SRC:.c=.o)
all: $(NAME)


%.o: %.c
		$(CC) $(FLAGS) -c $< -o $@

bonus%.o: bonus/%.c
		$(CC) $(FLAGS) -c $< -o $@

$(NAME): $(OBJS)
		$(MAKE) -C $(LIBFT)
		cp $(LIBFT_A) $(NAME)
		ar rcs $(NAME) $(OBJS)

bonus: $(BONUS_OBJS)
	 	$(MAKE) -C $(LIBFT)
		cp $(LIBFT_A) $(NAME)
		ar rcs $(NAME) $(BONUS_OBJS)

clean:
	$(MAKE) -C $(LIBFT) clean
	rm -f $(OBJS) $(BONUS_OBJS)

fclean: clean
		$(MAKE) -C $(LIBFT) fclean
		rm -f $(NAME)
re : fclean all

.PHONY: all bonus clean fclean re



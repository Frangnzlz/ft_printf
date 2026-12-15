NAME = libftprintf.a

CC = cc
LIBFT = libft
LIBFT_A = $(LIBFT)/libft.a

FLAGS = -I$(LIBFT) -Wall -Wextra -Werror

BONUS_DIR = bonus/
BONUS = ft_printf_bonus.c \
			ft_flags_bonus.c \
			ft_validate_flags_bonus.c \
			ft_precision_bonus.c \
			ft_alternative_bonus.c \
			ft_signed_bonus.c \
			ft_width_bonus.c \
			ft_null_pointer_bonus.c  \
			ft_process_char_bonus.c \
			ft_putstr_bonus.c \
			ft_putchar_bonus.c

BONUS_SRC = $(addprefix $(BONUS_DIR), $(BONUS))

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

bonus/%.o: bonus/%.c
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



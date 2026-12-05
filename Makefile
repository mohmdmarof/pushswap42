NAME		= push_swap
CC			= cc
CFLAGS		= -Wall -Wextra -Werror -g

LIBFT_DIR	= libft
PRINTF_DIR	= ft_printf
PRINTF		= $(PRINTF_DIR)/libftprintf.a
INCS		= -I. -I$(PRINTF_DIR)

SRCS		= main.c parse_args.c utils.c psobj_util.c node_utils.c \
			  stack_op.c stack_utils.c stack_query.c \
			  s_op.c p_op.c r_op.c rr_op.c medium.c
OBJS		= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT) $(PRINTF)
	$(CC) $(CFLAGS) $(OBJS) $(PRINTF) $(LIBFT) -o $(NAME)

$(PRINTF):
	$(MAKE) -C $(PRINTF_DIR)

%.o: %.c push_swap.h libstack.h
	$(CC) $(CFLAGS) $(INCS) -c $< -o $@

clean:
	rm -f $(OBJS)
	$(MAKE) -C $(PRINTF_DIR) clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean
	$(MAKE) -C $(PRINTF_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
NAME		= push_swap
CC			= cc
CFLAGS		= -Wall -Wextra -Werror

LIBFT_DIR	= libft
LIBFT		= $(LIBFT_DIR)/libft.a
INCS		= -I. -I$(LIBFT_DIR)

SRCS		= main.c parse_args.c parse_utils.c utils.c psobj_util.c \
			  node_utils.c stack_op.c stack_utils.c stack_query.c \
			  stack_moves.c op_exec.c s_op.c p_op.c r_op.c rr_op.c \
			  simple.c medium.c complex.c adaptive.c disorder.c
OBJS		= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

%.o: %.c push_swap.h libstack.h
	$(CC) $(CFLAGS) $(INCS) -c $< -o $@

clean:
	rm -f $(OBJS)
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re

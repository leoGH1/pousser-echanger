NAME = pousserechanger

FLAGS = -Wall -Wextra -Werror

LIBFT_DIR = libft/
LIBFT = $(LIBFT_DIR)libft.a

PRINTF_DIR = printf/
PRINTF = $(PRINTF_DIR)libftprintf.a

SRCS = insertion_sort.c chunk_based_sort.c radix_sort.c \
		helpers.c create_stack.c instructions.c \
		instructions_wrapper.c instructions_wrapper2.c \
		linked_list.c parser.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT) $(PRINTF)
	cc $(NAME) $(OBJS) $(LIBFT) $(PRINTF) -o $(NAME)

$(LIBFT): FORCE
	make -C $(LIBFT_DIR)

$(PRINTF): FORCE
	make -C $(PRINTF_DIR)

%.o: %.c push_swap.h
	cc $(FLAGS) -I$(LIBFT_DIR) -I$(PRINTF_DIR) -c $< -o $@

clean:
	rm -f $(OBJS)
	make -C $(LIBFT_DIR) clean
	make -C $(PRINTF_DIR) clean

fclean: clean
	rm -f $(NAME)
	make -C $(LIBFT_DIR) fclean
	make -C $(PRINTF_DIR) fclean

re: fclean all

FORCE:

.PHONY: all clean fclean re FORCE
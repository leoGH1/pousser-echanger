NAME = push_swap

CC = cc
FLAGS = -Wall -Wextra -Werror

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a
LIBFT_SRCS = $(wildcard $(LIBFT_DIR)/*.c)
LIBFT_OBJS = $(LIBFT_SRCS:.c=.o)

PRINTF_DIR = printf
PRINTF = $(PRINTF_DIR)/libftprintf.a
PRINTF_SRCS = $(wildcard $(PRINTF_DIR)/*.c)
PRINTF_OBJS = $(PRINTF_SRCS:.c=.o)

SRCS = main.c insertion_sort.c chunk_based_sort.c radix_sort.c \
		adaptive.c benchmark.c helpers.c create_stack.c instructions.c \
		instructions_wrapper.c instructions_wrapper2.c \
		linked_list.c parser.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT) $(PRINTF)
	$(CC) $(FLAGS) $(OBJS) $(PRINTF) $(LIBFT) -o $(NAME)

$(LIBFT): $(LIBFT_OBJS)
	ar rcs $(LIBFT) $(LIBFT_OBJS)

$(PRINTF): $(PRINTF_OBJS)
	ar rcs $(PRINTF) $(PRINTF_OBJS)

$(LIBFT_DIR)/%.o: $(LIBFT_DIR)/%.c
	$(CC) $(FLAGS) -I$(LIBFT_DIR) -c $< -o $@

$(PRINTF_DIR)/%.o: $(PRINTF_DIR)/%.c
	$(CC) $(FLAGS) -I$(PRINTF_DIR) -I$(LIBFT_DIR) -c $< -o $@

%.o: %.c push_swap.h
	$(CC) $(FLAGS) -I$(LIBFT_DIR) -I$(PRINTF_DIR) -c $< -o $@

clean:
	rm -f $(OBJS) $(LIBFT_OBJS) $(PRINTF_OBJS)

fclean: clean
	rm -f $(NAME) $(LIBFT) $(PRINTF)

re: fclean all

.PHONY: all clean fclean re
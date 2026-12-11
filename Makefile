NAME = push_swap

CC = cc
FLAGS = -Wall -Wextra -Werror

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

PRINTF_DIR = printf
PRINTF = $(PRINTF_DIR)/libftprintf.a

SRCS = main.c \
		algorithmes/selection_sort.c \
		algorithmes/chunk_based_sort.c \
		algorithmes/radix_sort.c \
		algorithmes/adaptive.c \
		algorithmes/sqrt.c \
		utils/benchmark.c \
		utils/helpers.c \
		instructions/instructions.c \
		instructions/instructions_wrapper.c \
		instructions/instructions_wrapper2.c \
		utils/linked_list.c \
		utils/parser.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT) $(PRINTF)
	$(CC) $(FLAGS) -g $(OBJS) $(PRINTF) $(LIBFT) -o $(NAME)

$(LIBFT) $(PRINTF): FORCE
	$(MAKE) -C $(@D)

%.o: %.c push_swap.h
	$(CC) $(FLAGS) -I$(LIBFT_DIR) -I$(PRINTF_DIR) -c $< -o $@

clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	$(MAKE) -C $(PRINTF_DIR) clean
	rm -f $(OBJS)

fclean: clean
	$(MAKE) -C $(LIBFT_DIR) fclean
	$(MAKE) -C $(PRINTF_DIR) fclean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re FORCE

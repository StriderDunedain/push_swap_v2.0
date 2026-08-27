NAME := push_swap
CHECKER := checker

CC := cc
CFLAGS := -Wall -Wextra -Werror -MMD -MP
CPPFLAGS := -I.

SRC := main.c \
	bench.c \
	parser.c \
	parser_utils.c \
	set_strategy.c \
	selection_sort.c \
	bucket_sort.c \
	radix_sort.c \
	sort_utils.c \
	strategy_info.c \
	operations.c \
	error.c \
	utils.c \
	linked_list/linked_list_atomics.c \
	linked_list/linked_list.c \
	linked_list/ops_push.c \
	linked_list/ops_rotate.c \
	linked_list/ops_reverse_rotate.c \
	linked_list/ops_swap.c \
	ft_printf/converters.c \
	ft_printf/ft_printf.c \
	ft_printf/print_float.c

OBJ := $(SRC:.c=.o)
DEP := $(OBJ:.o=.d)
CHECKER_SRC := $(filter-out main.c,$(SRC)) checker.c \
	get_next_line/get_next_line.c get_next_line/get_next_line_utils.c
CHECKER_OBJ := $(CHECKER_SRC:.c=.o)

all: $(NAME)

checker: $(CHECKER_OBJ)
	$(CC) $(CFLAGS) $(CHECKER_OBJ) -o $(CHECKER)

bonus: checker

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(CPPFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(CHECKER_OBJ) $(DEP) $(CHECKER_OBJ:.o=.d)

fclean: clean
	rm -f $(NAME) $(CHECKER)

re: fclean all

compiledb:
	$(MAKE) fclean
	compiledb -n make

.PHONY: all checker bonus clean fclean re compiledb

-include $(DEP) $(CHECKER_OBJ:.o=.d)

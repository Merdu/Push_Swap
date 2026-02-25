NAME = push_swap
CFLAGS = -Wall -Wextra -Werror
SRC = push_swap.c \
	ft_split.c \
	ft_atoi.c \
	ft_isdigit.c \
	ft_strlen.c \
	control.c \
	swap_s.c \
	swap.c \
	swap_reverse.c \
	push.c \
	sorting.c \
	sort_partone.c \
	sort_partwo.c \
	radix.c \
	
OBJ = $(SRC:.c=.o)

all: $(OBJ)
	@gcc $(SRC) -o $(NAME) $(CFLAGS) $(FRAEMWORKS)

clean:
	rm -rf $(OBJ)

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

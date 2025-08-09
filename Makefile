NAME = hexdump
SRC_DIR = srcs
INCLUDE_DIR = includes
CC = cc
FLAGS = -Wall -Werror -Wextra -g3
INCLUDES = $(INCLUDE_DIR)/lib.h
SRCS = $(SRC_DIR)/main.c \
	   $(SRC_DIR)/parse_argv.c
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(FLAGS) -o $(NAME) $^

%.o: %.c $(INCLUDES)
	$(CC) $(FLAGS) -o $@ -c $< -I $(INCLUDE_DIR)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

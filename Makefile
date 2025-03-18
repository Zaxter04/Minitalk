NAME = server
NAME1 = client

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC = server.c \
	helper.c

SRC1 = client.c \
	helper.c

OBJ = $(SRC:.c=.o)
OBJ1 = $(SRC1:.c=.o)

all: $(NAME) $(NAME1)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

$(NAME1): $(OBJ1)
	$(CC) $(CFLAGS) $(OBJ1) -o $(NAME1)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(OBJ1)

fclean: clean
	rm -f $(NAME) $(NAME1)

re: fclean all

all_programs: all

.PHONY: all clean fclean re all_programs
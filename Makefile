NAME = server
NAME1 = client
BONUS_NAME = server_bonus
BONUS_NAME1 = client_bonus

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC = server.c \
	helper.c

SRC1 = client.c \
	helper.c

BONUS_SRC = server_bonus.c \
			helper.c

BONUS_SRC1 = client_bonus.c \
			helper.c

OBJ = $(SRC:.c=.o)
OBJ1 = $(SRC1:.c=.o)
BONUS_OBJ = $(BONUS_SRC:.c=.o)
BONUS_OBJ1 = $(BONUS_SRC1:.c=.o)

all: $(NAME) $(NAME1)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

$(NAME1): $(OBJ1)
	$(CC) $(CFLAGS) $(OBJ1) -o $(NAME1)

bonus: $(BONUS_NAME) $(BONUS_NAME1)

$(BONUS_NAME): $(BONUS_OBJ)
	$(CC) $(CFLAGS) $(BONUS_OBJ) -o $(BONUS_NAME)

$(BONUS_NAME1): $(BONUS_OBJ1)
	$(CC) $(CFLAGS) $(BONUS_OBJ1) -o $(BONUS_NAME1)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(OBJ1) $(BONUS_OBJ) $(BONUS_OBJ1)

fclean: clean
	rm -f $(NAME) $(NAME1) $(BONUS_NAME) $(BONUS_NAME1)

re: fclean all

.PHONY: clean
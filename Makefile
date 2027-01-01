NAME = push_swap
CC = cc
CFLAGS = -Wall -Werror -Wextra
SRC = main.c operations/*.c parsing/*.c stack/*.c utils/*.c 

all:$(NAME)

$(NAME):$(SRC) push_swap.h
	@$(CC) $(CFLAGS) $(SRC) -o $(NAME)

clean: 
	rm -f $(NAME)

fclean:clean

re: fclean all 

.PHONY: all clean fclean re

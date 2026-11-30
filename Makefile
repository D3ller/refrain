NAME=refrain
SRC=main.c src/core/queue.c src/core/track.c
CFLAGS=-Wall -Wextra -Werror
HEADERS = includes/config.h includes/playlist.h includes/queue.h includes/track.h

$(NAME): $(SRC) $(HEADERS)
	cc $(CFLAGS) $(SRC) -o $(NAME)
CC = cc
CFLAGS = -Wall -Werror -Wextra

SRC = mendatory/client.c \
      mendatory/server.c

SRC_BNS = bonus/client_bonus.c \
          bonus/server_bonus.c

OBJ = $(SRC:.c=.o)
OBJ_BNS = $(SRC_BNS:.c=.o)

NAME = minitalk

all: client server
bonus : client_bonus server_bonus
client: mendatory/client.o
	$(CC) $(CFLAGS) mendatory/client.o -o client
server: mendatory/server.o
	$(CC) $(CFLAGS) mendatory/server.o -o server

client_bonus: bonus/client_bonus.o
	$(CC) $(CFLAGS) bonus/client_bonus.o -o client_bonus

server_bonus: bonus/server_bonus.o
	$(CC) $(CFLAGS) bonus/server_bonus.o -o server_bonus

mendatory/%.o: mendatory/%.c mendatory/minitalk.h
	$(CC) $(CFLAGS) -c $< -o $@

bonus/%.o: bonus/%.c bonus/minitalk_bonus.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(OBJ_BNS)

fclean: clean
	rm -f client server client_bonus server_bonus

re: fclean all


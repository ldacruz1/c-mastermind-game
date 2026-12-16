CC = gcc
CFLAGS = -Wall -Wextra -Werror
TARGET = my_mastermind
SRC = main.c input.c game.c
OBJ = main.o input.o game.o

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJ)

main.o: main.c my_mastermind.h
	$(CC) $(CFLAGS) -c main.c

input.o: input.c my_mastermind.h
	$(CC) $(CFLAGS) -c input.c

game.o: game.c my_mastermind.h
	$(CC) $(CFLAGS) -c game.c

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(TARGET)

re: fclean all

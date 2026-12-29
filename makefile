CC      = gcc
CFLAGS  = -Wall -Wextra -g -Iinclude $(shell sdl2-config --cflags)
LDFLAGS = $(shell sdl2-config --libs) -lSDL2_ttf

SRC     = $(wildcard lib/*.c gbemu/*.c)
OBJ     = $(SRC:.c=.o)
TARGET  = gbemu_bin

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(OBJ) -o $(TARGET) $(LDFLAGS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(TARGET)

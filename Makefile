
CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -g

TARGET = lilydump
SRC = src/main.c

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all clean


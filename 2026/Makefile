CC = gcc
CFLAGS = -Wall -Wextra -O2 -std=c17

TARGET ?= 1

SRC = day$(TARGET).c
BIN = bin/day$(TARGET)

.PHONY: all run clean

all: $(BIN)

$(BIN): $(SRC)
	mkdir -p bin
	$(CC) $(CFLAGS) $< -o $@

run: all
	./$(BIN)

clean:
	rm -rf bin

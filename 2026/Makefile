CC = gcc
CFLAGS = -Wall -Wextra -O0 -std=c17 -g

TARGET ?= day1

SRC = $(TARGET).c
BIN = bin/$(TARGET)

.PHONY: all run clean

all: $(BIN)

$(BIN): $(SRC)
	mkdir -p bin
	$(CC) $(CFLAGS) $< -o $@

run: all
	./$(BIN)

clean:
	rm -rf bin

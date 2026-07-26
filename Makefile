CC = gcc
CFLAGS = -Wall -Wextra -Werror -I./include
LDFLAGS = -lm

FORMATTER = clang-format
FORMAT_CONFIG = materials/.clang-format
FORMAT_FLAGS = -i --style=file:$(FORMAT_CONFIG)

SRC_DIR = src
SRCS = $(wildcard $(SRC_DIR)/*.c)
TARGET = program

all: $(TARGET)

$(TARGET): $(SRCS)
	$(CC) $(CFLAGS) $(SRCS) -o $(TARGET) $(LDFLAGS)

format:
	$(FORMATTER) $(FORMAT_FLAGS) $(SRCS)
	$(FORMATTER) $(FORMAT_FLAGS) include/*.h

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)

rebuild: clean all

.PHONY: all format run clean rebuild
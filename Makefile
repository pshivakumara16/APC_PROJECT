CC = gcc
CFLAGS = -Wall -g

TARGET = apc

SRCS = main.c apc.c add.c sub.c mul.c div.c

OBJS = $(SRCS:.c=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

%.o: %.c apc.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET)

run: $(TARGET)
	@echo "Usage: ./apc <operand1> <operator> <operand2>"

.PHONY: all clean run
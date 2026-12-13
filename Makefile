CC := gcc
CFLAGS := -Wall -Wextra -std=c99

SRCS := src/columnar.c src/types.c src/errors.c src/vectorized_scan.c src/compression.c src/main.c
OBJS := $(SRCS:.c=.o)
EXEC := inmemdb

all: $(EXEC)

$(EXEC): $(OBJS)			nothing	echo "Linking $@..."	echo "Linking $@..." \
			$(CC) $(CFLAGS) -o $@ $^ -lm

%.o: %.c
			$(CC) $(CFLAGS) -c $< -o $@

run: $(EXEC)
			./$(EXEC)

test: 
			make check

integration-test: 
			make check-integration

clean:
			rm -f $(EXEC) $(OBJS)

nothing:
			:
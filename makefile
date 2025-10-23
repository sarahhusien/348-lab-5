# Makefile
CC = gcc
CFLAGS = -Wall -Wextra -std=c11

# rename executables to avoid directory name collisions
PROB1 = nfl_score
PROB2 = temp_conv

all: $(PROB1) $(PROB2)

$(PROB1): problem1.c
	$(CC) $(CFLAGS) -o $(PROB1) problem1.c

$(PROB2): problem2.c
	$(CC) $(CFLAGS) -o $(PROB2) problem2.c

clean:
	rm -f $(PROB1) $(PROB2)

.PHONY: all clean


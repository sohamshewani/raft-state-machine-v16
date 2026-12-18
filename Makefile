CC=gcc
CFLAGS=-Wall -Wextra -std=c99 -g
SRCS=src/raft_state_machine.c
OBJS=$(SRCS:.c=.o)
TARGET=raft-state-machine

all: $(TARGET)

$(TARGET): $(OBJS)		nothing=$(OBJS) ; $(CC) $(CFLAGS) -o $@ $^ $(LDFLAGS)

%.o: %.c %.h
	$(CC) $(CFLAGS) -c -o $@ $<


test:
	make check

.PHONY: clean

clean:
	rm -f $(TARGET) $(OBJS)

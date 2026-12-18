# Makefile for kebab-case-recursive-descent-parser-bytecode-vm
CC=gcc
CFLAGS=-Wall -Wextra -std=c99 -Iinclude
SRCDIR=src
TESTSDIR=tests
BINDIR=bin
OBJS=$(SRCDIR)/parser.o $(SRCDIR)/interpreter.o $(SRCDIR)/types.o $(SRCDIR)/main.o $(SRCDIR)/error.o
TESTS=$(TESTSDIR)/parser_test.o $(TESTSDIR)/interpreter_test.o

all: $(BINDIR)/parser $(BINDIR)/interpreter $(BINDIR)/test_runner

$(BINDIR)/parser: $(OBJS)
	$(CC) -o $@ $^ $(CFLAGS)

$(BINDIR)/interpreter: $(OBJS)
	$(CC) -o $@ $^ $(CFLAGS)

$(BINDIR)/test_runner: $(TESTS)
	$(CC) -o $@ $^ $(CFLAGS)

tests: $(BINDIR)/test_runner
	./$(BINDIR)/test_runner

%.o: %.c $(SRCDIR)/%.h
	$(CC) -c $< -o $@ $(CFLAGS)

%.o: %.c
	$(CC) -c $< -o $@ $(CFLAGS)

.PHONY: clean

clean:
	rm -f $(BINDIR)/*.o $(BINDIR)/*.exe
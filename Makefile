# Copyright PCLP Team, 2025

CC = gcc
CFLAGS = -Wall -Wextra -std=c99

TARGETS = window_join akari helicopters

build: $(TARGETS)

window_join: window_join.o func1.o
	$(CC) $(CFLAGS) -o $@ $^

akari: akari.o func2.o
	$(CC) $(CFLAGS) -o $@ $^

helicopters: helicopters.o func3.o
	$(CC) $(CFLAGS) -o $@ $^

%.o: %.c
	$(CC) $(CFLAGS) -c $<

clean:
	rm -f *.o $(TARGETS)

pack:
	zip -FSr 311CA_MiriamModoran_Tema0.zip README Makefile *.c *.h

.PHONY: build clean pack

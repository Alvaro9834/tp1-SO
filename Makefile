CC = gcc
CFLAGS = -Wall
LIBS = -lpthread
TARGET = tp1
SRC = tp1.c

all: compilar

compilar:
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET) $(LIBS)

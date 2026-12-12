CC = gcc
CFLAGS = -Wall -Wextra
LDLIBS = -lm

TARGET = main
OBJ = main.o graph.o bfs.o dfs.o

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(OBJ) -o $(TARGET) $(LDLIBS)

main.o: main.c graph.h bfs.h dfs.h
	$(CC) $(CFLAGS) -c main.c

graph.o: graph.c graph.h
	$(CC) $(CFLAGS) -c graph.c

bfs.o: bfs.c bfs.h graph.h
	$(CC) $(CFLAGS) -c bfs.c

dfs.o: dfs.c dfs.h graph.h
	$(CC) $(CFLAGS) -c dfs.c

clean:
	rm -f $(OBJ) $(TARGET)
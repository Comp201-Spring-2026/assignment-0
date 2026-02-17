CC = gcc
CFLAGS = -Wall -Wextra -Wno-unused-parameter -std=c11
TARGET = test_runner

all: build
	./$(TARGET) all

build:
	$(CC) $(CFLAGS) mylibrary.c tests.c -o $(TARGET)

# Bireysel testler için kurallar
1: build
	./$(TARGET) 1
2: build
	./$(TARGET) 2
3: build
	./$(TARGET) 3
4: build
	./$(TARGET) 4
5: build
	./$(TARGET) 5

clean:
	rm -f $(TARGET)

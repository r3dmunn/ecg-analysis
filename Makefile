CC = gcc
CFLAGS = -Wall -Wextra -g
TARGET = ecg
SRC = src/ecg.c

$(TARGET): $(SRC) src/ecg.h
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: clean
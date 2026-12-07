CC = gcc
CFLAGS = -Wall -Wextra -O2
TARGET = blackjack

all: $(TARGET)

$(TARGET): blackjack.c
	$(CC) $(CFLAGS) blackjack.c -o $(TARGET)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET) blackjack.exe record.txt

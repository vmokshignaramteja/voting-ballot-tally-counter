CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -pedantic
TARGET = ballot_counter
SOURCE = voting_ballot_counter.c

.PHONY: all run clean
all: $(TARGET)

$(TARGET): $(SOURCE)
	$(CC) $(CFLAGS) $(SOURCE) -o $(TARGET)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET) $(TARGET).exe
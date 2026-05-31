CC = cc
CFLAGS = -Wall -Wextra -Werror
TARGET = test_morse
SOURCES = test_morse.c ../morse.c

.PHONY: all run clean

all: $(TARGET)

$(TARGET): $(SOURCES)
	$(CC) $(CFLAGS) $(SOURCES) -o $(TARGET)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)

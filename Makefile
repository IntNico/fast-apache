CC = gcc
CFLAGS = -Wall -Wextra -O2
TARGET = fast-apache
SRC = src/main.c
INSTALL_PATH = /usr/local/bin/$(TARGET)

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

install: all
	sudo mv $(TARGET) $(INSTALL_PATH)

uninstall:
	sudo rm -f $(INSTALL_PATH)

clean:
	rm -f $(TARGET)
CC = gcc
CFLAGS = -Wall -Wextra -std=c11
SRC_DIR = src
BIN_DIR = .

all: tcpserver tcpclient udpserver udpclient

tcpserver: $(SRC_DIR)/tcpserver.c
	$(CC) $(CFLAGS) -o tcpserver $(SRC_DIR)/tcpserver.c

tcpclient: $(SRC_DIR)/tcpclient.c
	$(CC) $(CFLAGS) -o tcpclient $(SRC_DIR)/tcpclient.c

udpserver: $(SRC_DIR)/udpserver.c
	$(CC) $(CFLAGS) -o udpserver $(SRC_DIR)/udpserver.c

udpclient: $(SRC_DIR)/udpclient.c
	$(CC) $(CFLAGS) -o udpclient $(SRC_DIR)/udpclient.c

clean:
	rm -f tcpserver tcpclient udpserver udpclient

CC = gcc
device: device.c main.c
	$(CC) device.c main.c -o device
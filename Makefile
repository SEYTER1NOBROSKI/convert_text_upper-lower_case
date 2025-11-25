CC = gcc
LIB_NAME = libconvert.so

all: $(LIB_NAME) uper low

$(LIB_NAME): convert.c convert.h
	$(CC) -fPIC -shared -o $(LIB_NAME) convert.c

uper: uper.c $(LIB_NAME)
	$(CC) uper.c -L. -lconvert -Wl,-rpath=. -o uper

low: low.c $(LIB_NAME)
	$(CC) low.c -L. -lconvert -Wl,-rpath=. -o low

clean:
	rm -f *.so uper low
##
## EPITECH PROJECT, 2025
## Core Makefile
## File description:
## Makefile at the repository of the project
##

SRC = $(wildcard *.c)

OBJ = $(SRC:.c=.o)

NAME = cat

all:
	cd ../lib/my/ && make $@
	clang -o $(NAME) $(SRC) -I../include/ -L../lib/my -lmy

debug:
	cd ../lib/my && make
	epiclang -o $(NAME) $(SRC) -I../include/ -L../lib/my -lmy -g3

fclean:
	cd ../lib/my/ && make fclean
	rm -f $(NAME)

clean:
	cd ../lib/my/ && make clean

re: fclean all

/*
** EPITECH PROJECT, 2025
** cat
** File description:
** function that is the same as cat in terminal
*/

#include "my.h"
#include <fcntl.h>
#include <errno.h>

int read_file(int fd)
{
    char buffer[30001];
    int size = read(fd, buffer, 30000);

    while (size > 0) {
        write(1, buffer, size);
        size = read(fd, buffer, 30000);
    }
    my_putchar('\n');
    return 0;
}

int cat(int argc, char **argv)
{
    int fd = 0;
    int i = 1;

    if (argc == 1) {
        read_file(0);
        return 0;
    }
    while (i < argc) {
        fd = open(argv[i], O_RDONLY);
        if (fd == -1) {
            write(2, "No such file or directory\n", 28);
            i++;
        }
        read_file(fd);
        close(fd);
        i++;
    }
    return 0;
}

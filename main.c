#include <stdio.h>
#include <unistd.h>
#include "get_next_line.h"
#include <stdlib.h>
#include <fcntl.h>
#include <string.h>

int main(int argc, char **argv)  //for testing my final project.....!!
{
    int fd;
    int len;
    char *line;

    if (argc != 2)
        return (1);
    fd = open(argv[1], O_RDONLY);
    if (fd == -1)
        return (1);
    len = 1;
    while ((line = get_next_line(fd)) != NULL)
    {
        printf("[%d]: %s", len, line);
        free(line);
        len++;
    }
    close(fd);
    return (0);
}
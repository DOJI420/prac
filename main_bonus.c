#include <fcntl.h>
#include <stdio.h>
#include "get_next_line_bonus.h"

int	main(void) // this is used for testing the bonus part...
{
	int fd1;
    int fd2;
    int fd3;
    char *l1;
    char *l2;
    char *l3;

    fd1 = open("file1.txt", O_RDONLY);
    fd2 = open("file2.txt", O_RDONLY);
    fd3 = open("file3.txt", O_RDONLY);

    if (fd1 < 0 || fd2 < 0 || fd3 < 0)
        return (1);
    while (1)  // keeps repeating forever until a break (or return).
    {
        l1 = get_next_line(fd1);
        l2 = get_next_line(fd2);
        l3 = get_next_line(fd3);
        if (!l1 && !l2 && !l3)
            break;   // exits the loop...nothing else.
        if (l1)
            printf("fd1: %s", l1);
        if (l2)
            printf("fd2: %s", l2);
        if (l3)
            printf("fd3: %s", l3);
        free(l1);
        free(l2);
        free(l3);
    }
    close(fd1);
    close(fd2);
    close(fd3);
    return (0);
}
// to compile it , you can use [ cc -Wall -Wextra -Werror -g get_next_line_bonus.c get_next_line_utils_bonus.c main_bonus.c -D BUFFER_SIZE=5 -o bonus && valgrind --leak-check=full ./bonus ]
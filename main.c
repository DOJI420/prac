#include <stdio.h>
#include "get_next_line.h"
#include <fcntl.h>

//  this is a test for me to understand how shit works....
//  this program prints out what is in a file no matter how big it is...
/*int main(int argc, char **argv)
{
    int fd;
    char file[67];  //<----this buffer can be any size, and it will still work.
    ssize_t count;
    int bytes_read;

    if (argc != 2)
        return (1);
    fd = open(argv[1], O_RDONLY);
    if (fd == -1)
        return (1);
    bytes_read = 1;
    count = 0;
    while (bytes_read > 0)  // byte_read will be 0 when we are at the EOF.
    {
        bytes_read = read(fd, file, sizeof(file));
        if (bytes_read == -1)
        {
            close(fd);
            return (1);            
        }
        if (bytes_read > 0)
        {
            write(1, file, bytes_read);
            count = count + bytes_read;
        }
    }
    close(fd);
    printf("\nthe count is :[%zu]", count);
    return 0;
}*/

int main(void)  //for testing my final project.....!!
{
    int fd;
    int line_count;
    char *line;

    fd = open("t.txt", O_RDONLY);
    if (fd < 0)
    {
        printf("\033[1;31mError: The fd is invalid!!\033[m");  // I like red errors...
        return (1);
    }
    line_count = 1;
    while ((line = get_next_line(fd)) != NULL)
    {
        printf("[%d]: %s", line_count, line);
        free(line);
        line_count++;
    }
    close(fd);
    return (0);
} // to compile this use [ cc -Wall -Wextra -Werror -g get_next_line.c get_next_line_utils.c main.c -D BUFFER_SIZE=5 -o b && valgrind --leak-check=full ./b ]
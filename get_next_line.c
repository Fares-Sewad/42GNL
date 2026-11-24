#include "get_next_line.h"

char *remainword()
{

}

char *get_next_line(int fd)
{
char *buff;
char *result;
size_t read_bytes;
if(fd == -1)
    return(NULL);

read_bytes = read(fd, buff, 4);

}

int main()
{
int fd;

fd = open ("mytext.txt", O_RDONLY);
get_next_line(fd);
    
}
#include <stdio.h>
#include <unistd.h>

size_t ft_write(int fd, const void *buf, size_t count);

int main()
{
    write(1, "Hello", 6);
    return(ft_write(1, "HEllo", 6));
}
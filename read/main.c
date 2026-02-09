#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

extern ssize_t ft_read(int fd, void *buf, size_t count);

int main() {
    char    buf[100];
    int     fd = open("test.txt", O_RDONLY);
    ssize_t ret;

    if (fd < 0) return 1;

    ret = ft_read(fd, buf, 20);

    if (ret >= 0) {
        buf[ret] = '\0'; 
        printf("I read: [%s]\n", buf);
        
        printf("Return value: %ld\n", ret);
    } else {
        printf("Read failed!\n");
    }

    close(fd);
    return 0;
}
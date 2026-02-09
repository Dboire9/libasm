#include <stdio.h>

extern char *ft_strcpy(char *dst, const char *src);

int main() {
    char dest[20];
    const char *src = "Hello!";
    
    ft_strcpy(dest, src);
    printf("%s\n", dest);
    return 0;
}

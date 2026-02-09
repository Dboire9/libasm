#include <stdio.h>

extern int ft_strcmp(const char *s1, const char *s2);

int main() {
    const char *a = "hello";
    const char *b = "hello";
    const char *c = "world";

    printf("a vs b: %d\n", strcmp(a, b));
    printf("a vs c: %d\n", strcmp(a, c));
    printf("c vs a: %d\n", strcmp(c, a));

    return 0;
}

# include <stdio.h>

size_t ft_strlen(const char *s);

int main()
{
    const char *str = "Hello";
    printf("%zu", strlen(str));
    return 0;
}
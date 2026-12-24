#include <stdio.h>

int ft_strcmp(char *s1, char *s2)
{
    while (*s1 != '\0' && *s2 == *s1)
    {
        s1++;
        s2++;
    }

    return((unsigned char)*s1 - (unsigned char)*s2);
}

int main(void)
{
    int res;
    char str1[10] = "teste";
    char str2[10] = "teste";

    res = ft_strcmp(str1, str2);
    printf("%d", res);
}
#include <unistd.h>

int ft_strlen(char *str)
{
    int i;

    i = 0;
    while (str[i] != '\0')
        i++;
    return (i - 1);    
}

void    ft_putnbr(int nb)
{
    long n;

    n = nb;
    if (n < 0)
    {
        write(1, "-", 1);
        n = -n;
    }
    if (n >= 10)
        ft_putnbr(n / 10);
    write(1, &"123456789"[n % 10], 1);    
}

int main(int argc, char **argv)
{
    if(argc == 2)
    {
        ft_putnbr(ft_strlen(argv[1]));
    }
    return 0;
}
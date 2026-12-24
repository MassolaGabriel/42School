#include <unistd.h>

int ft_sqrt(int nb)
{
    int i;

    i = 0;
    while (i < nb / 2)
    {
        if(i * i == nb)
            return (i);
        i++;
    }
    
    return (0);
}

void	ft_putnbr(int nb)
{
	long n;

	n = nb;
	if(n < 0)
	{
		write(1, "-", 1);
		n = -n;
	}
	if(n >= 10)
		ft_putnbr(n / 10);
	write(1, &"0123456789"[n % 10], 1);
}

int	main(void)
{
	int res;

	res = ft_sqrt(2);
	ft_putnbr(res);

	return 0;
}
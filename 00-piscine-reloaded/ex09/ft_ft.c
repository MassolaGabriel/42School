#include <unistd.h>

void	ft_ft(int *nbr)
{
	*nbr = 42;
}

void	ft_putnbr(int nb)
{
	int	n;

	n = nb;
	if (nb < 0)
	{
		write(1, "-", 1);
		n = -n;
	}
	if (n >= 10)
		ft_putnbr(n / 10);
	write(1, &"0123456789"[n % 10], 1);
}

int	main(void)
{
	int	i;

	i = 2;
	ft_ft(&i);
	ft_putnbr(i);
}

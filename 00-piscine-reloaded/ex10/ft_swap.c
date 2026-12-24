#include <unistd.h>

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

void	ft_putnbr(int nb)
{
	int	n;

	n = nb;
	if (n < 0)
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
	int	a;
	int	b;

	a = 2;
	b = 5;
	ft_putnbr(a);
	write(1, "\n", 1);
	ft_putnbr(b);
	ft_swap(&a, &b);
	write(1, "\n", 1);
	write(1, "\n", 1);
	ft_putnbr(a);
	write(1, "\n", 1);
	ft_putnbr(b);
}

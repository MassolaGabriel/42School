#include <stdlib.h>
#include <unistd.h>

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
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

int	main(int argc, char **argv)
{
	int	a;
	int	b;
	int	div;
	int	mod;

	if (argc == 3)
	{
		a = atoi(argv[1]);
		b = atoi(argv[2]);
		ft_putnbr(a);
		write(1, "\n", 1);
		ft_putnbr(b);
		write(1, "\n", 1);
		write(1, "\n", 1);
		write(1, "\n", 1);
		ft_div_mod(a, b, &div, &mod);
		ft_putnbr(div);
		write(1, "\n", 1);
		ft_putnbr(mod);
		write(1, "\n", 1);
	}
}

#include "ft_printf.h"
#include <unistd.h>

int	ft_putstr(char *str)
{
    int	i;

    i = 0;
    if (!str)
        return (write(1, "(null)", 6));
    while (str[i])
    {
        write(1, &str[i], 1);
        i++;
    }
    return (i);
}

int ft_putnbr(int n)
{
	char	number;
	int		i;

	i = 0;
	if (n == -2147483648)
	{
		write(1, "-2147483648", 11);
		return (11);
	}
	if (n < 0)
	{
		write(1, "-", 1);
		n = -n;
		i++;
	}
	if (n >= 10)
		i += ft_putnbr(n / 10);
	number = n % 10 + '0';
	write(1, &number, 1);
    i++;
	return (i);
}

int	ft_putunbr(unsigned int n)
{
	char	number;
	int		i;

	i = 0;
	if (n >= 10)
		i += ft_putunbr(n / 10);
	number = n % 10 + '0';
	write(1, &number, 1);
    i++;
	return (i);
}

int ft_puthex(unsigned long long n, char c)
{
    char    *str;
    int     i;

    if (c == 'x')
        str = "0123456789abcdef";
    else
        str = "0123456789ABCDEF";
    i = 0;
    if (n >= 16)
        i += ft_puthex(n / 16, c);
    n = n % 16;
    write(1, &str[n], 1);
    i++;
    return (i);
}

int ft_putptr(void *ptr)
{
	unsigned long long	addr;
	int				    i;

	if (!ptr)
	{
		write(1, "(nil)", 5);
		return (5);
	}
    write(1, "0x", 2);
	i = 2;
	addr = (unsigned long long)ptr;
	i += ft_puthex(addr, 'x');
	return (i);
}
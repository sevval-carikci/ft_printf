#include <unistd.h>

int	ft_putunsigned(unsigned int n)
{
	char	number;
	int		i;

	i = 0;
	if (n >= 10)
		i += ft_putunsigned(n / 10);
	number = n % 10 + '0';
	write(1, &number, 1);
    i++;
	return (i);
}
#include "ft_printf.h"
#include <unistd.h>

int	ft_format(va_list *list, char c)
{
	int	len;

	len = 0;
	if (c == 's')
		len += ft_putstr(va_arg(*list, char *));
	else if (c == 'd' || c == 'i')
		len += ft_putnbr(va_arg(*list, int));
	else if (c == 'c')
		len += ft_putchar(va_arg(*list, int));
	else if (c == 'p')
		len += ft_putptr(va_arg(*list, void *));
	else if (c == 'u')
		len += ft_putunbr(va_arg(*list, unsigned int));
	else if (c == 'x' || c == 'X')
		len += ft_puthex(va_arg(*list, unsigned int), c);
	else if (c == '%')
		len += ft_putchar(c);
	return (len);
}

int	ft_printf(const char *str, ...)
{
	va_list	list;
	int		i;
	int		len;

	va_start(list, str);
	i = 0;
	len = 0;
	while (str[i])
	{
		if (str[i] == '%' && ft_check(str[i + 1]))
		{
			i++;
			if (str[i])
				len += ft_format(&list, str[i]);
		}
		else
			len += ft_putchar(str[i]);
		i++;
	}
	va_end(list);
	return (len);
}

int	ft_check(char c)
{
	if (c == 'c' || c == 's' || c == 'p' || c == 'd' || c == 'i'
		|| c == 'u' || c == 'x' || c == 'X' || c == '%')
		return (1);
	return (0);
}

int	ft_putchar(char c)
{
	return (write(1, &c, 1));
}

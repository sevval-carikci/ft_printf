#include "ft_printf.h"
#include <stdarg.h>
#include <unistd.h>

int  ft_format(va_list list, char c)
{
    int len;

    len = 0;
    if (c == 's')
        len += ft_putstr(va_arg(list, char *));
    else if (c == 'd' || c == 'i')
        len += ft_putnbr(va_arg(list, int));
    else if (c == 'c')
        len += ft_putchar(va_arg(list, int));
    else if (c == 'p')
        len += ft_putptr(va_arg(list, void *));
    else if (c == 'u')
        len += ft_putunbr(va_arg(list, unsigned int));
    else if (c == 'x' || c == 'X')
        len += ft_puthex(va_arg(list, unsigned int), c);
    else if (c == '%')
        len += ft_putchar(c);
    return (len);
}

int ft_printf(const char *str, ...)
{
    va_list list;
    int     i;
    int     len;

    va_start(list, str);
    i = 0;
    len = 0;

    while (str[i] != '\0')
    {
        if (str[i] == '%')
        {
            i++;
            if (str[i])
                len += ft_format(list, str[i]);
        }
        else
        {
            ft_putchar(str[i]);
            len++;
        }
        i++;
    }
    va_end(list);
    return (len);
}

int	ft_putchar(char c)
{
	write(1, &c, 1);
	return (1);
}
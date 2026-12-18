#include <stdio.h>
#include <stdarg.h>

static int  ft_format(va_list list, char c)
{
    if (c == 's')
    {
        ft_putstr(va_arg(list, char *));
    }
    else if (c == 'd' || c == 'i')
    {
        ft_putnbr(va_arg(list, int));
    }
    else if (c == 'c')
    {
        ft_putchar(va_arg(list, int));
    }
    else if (c == 'p')
    {
        va_arg(list, void *);
    }
    else if (c == 'x' || c == 'X' || c == 'u')
    {
        va_arg(list, unsigned int);
    }
    else if (c == '%')
    {
        ft_putchar(c);
    }
}

int ft_printf(const char *str, ...)
{
    va_list list;
    int     i;

    va_start(list, str);
    i = 0;

    while (str[i] != '\0')
    {
        if (str[i] == '%')
        {
            i++;
            ft_format(list, str[i]);
        }
        else
        {
            ft_putchar(str[i]);
        }
        i++;
    }
    va_end(list);
}


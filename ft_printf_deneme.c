#include <stdio.h>
#include <stdarg.h>

static int  ft_format(va_list list, char c)
{
    else if (c == 's')
    {
    }
    else if (c == 'd' || c == 'i')
    {
        return (va_arg(list, int));
    }
    else if (c == 'c')
    {
    }
    else if (c == 'p')
    {
    }
    else if (c == 'x' || c == 'X' || c == 'u')
    {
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
            ++i;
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

static int  ft_putchar(char c)
{
    return (write(1, &c, 1));
}

static char *ft_putstr(va_list list, char *c)
{
    return (va_arg(list, char *));
}


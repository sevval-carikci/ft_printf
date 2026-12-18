#include <unistd.h>

int ft_puthex(unsigned int n, char c)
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
#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>

int	ft_printf(const char *str, ...);
int	ft_format(va_list *list, char c);
int	ft_putchar(char c);
int	ft_check(char c);
int	ft_puthex(unsigned long long n, char c);
int	ft_putnbr(int n);
int	ft_putptr(void *ptr);
int	ft_putstr(char *str);
int	ft_putunbr(unsigned int n);

#endif
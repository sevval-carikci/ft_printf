#include "ft_printf.h"
#include <limits.h>
int main()
{
	int x = ft_printf("%s", "sevval");
    ft_printf("%d", x);
	return (0);
}
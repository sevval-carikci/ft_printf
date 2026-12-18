#include <stdio.h>
#include <stdarg.h>

int toplama(int sayi, ...)
{
    va_list liste;
    int     toplam;
    int     i;

    toplam = 0;
    i = 0;
    va_start(liste, sayi);
    while (i < sayi)
    {
        toplam += va_arg(liste, int);
        i++;
    }
    va_end(liste);
    return (toplam);
}

int main()
{
    int x = toplama(3, 10, 20, 30);
    printf("%d", x);
}
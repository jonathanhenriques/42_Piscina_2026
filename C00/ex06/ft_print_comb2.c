#include <unistd.h>

void    ft_print_comb2(void)
{
    int a;
    int b;
    char digito;

    a = 0;
    while (a <= 98)
    {
        b = a + 1;
        while(b <= 99)
        {
            digito = (a / 10) + '0';
            write(1, &digito, 1);
            digito = (a % 10) + '0';
            write(1, &digito, 1);

            write(1, " ", 1);

            digito = (b / 10) + '0';
            write(1, &digito, 1);
            digito = (b % 10) + '0';
            write(1, &digito, 1);

            if(!(a == 98 && b == 99))
                write(1, ", ", 2);
            b++;
        }
        a++;
    }
}
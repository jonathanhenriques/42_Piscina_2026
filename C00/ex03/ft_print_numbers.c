#include <unistd.h>

void    ft_print_numbers(void)
{
    char digito;
    digito = 48;

    while (digito <= 57)
    {
        write(1, &digito, sizeof(digito));
        digito++;
    }
}
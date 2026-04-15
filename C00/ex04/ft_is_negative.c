#include <unistd.h>

void    ft_is_negative(int n)
{
    char resultado;
    resultado = 'N';
    
    if (n >= 0)
        resultado = 'P';
    write(1, &resultado, 1);

}
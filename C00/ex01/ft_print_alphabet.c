#include <unistd.h>

void    ft_print_alphabet(void)
{
    char letra;
    letra = 97;
    while (letra <= 'z')
    {
        write(1,&letra,sizeof(letra));
        letra++;
    }
}
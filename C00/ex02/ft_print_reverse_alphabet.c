#include <unistd.h>

void ft_print_reverse_alphabet(void)
{
    char letra;
    letra = 122;

    while (letra >= 'a')
    {
        write(1, &letra, sizeof(letra));
        letra--;
    }
}
#include <unistd.h>

void ft_print_comb(void)
{
    char p_v;
    char s_v;
    char t_v;

    p_v = 48;
    while (p_v <= 55)
    {
        s_v = p_v + 1;
        while (s_v <= 56)
        {
            t_v = s_v + 1;
            while (t_v <= 57)
            {
                write(1, &p_v, 1);
                write(1, &s_v, 1);
                write(1, &t_v, 1);

                if (!(p_v == 55 && s_v == 56 && t_v == 57))
                    write(1, ", ", 2);
                t_v++;
            }
            s_v++;
        }
        p_v++;
    }
}
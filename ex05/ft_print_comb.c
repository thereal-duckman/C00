#include <unistd.h>
void    ft_putchar(char c)
{
    write(1, &c, 1);
}

void    ft_typing(char c1,char c2, char c3)
{
        if(c1 =='7' && c2 == '8' && c3 == '9')
{
        ft_putchar(c1);
        ft_putchar(c2);
        ft_putchar(c3);
}
        else
        {
        ft_putchar(c1);
        ft_putchar(c2);
        ft_putchar(c3);
        ft_putchar(',');
        ft_putchar(' ');
        }
}
void	ft_print_comb(void)
{
    char n1;
    char n2;
    char n3;

    n1 = '0';
    while(n1 <= '7')
    {
        n2 = n1 + 1;
        while(n2 <= '8')
        {
            n3 = n2 + 1;
            while(n3 <= '9')
            {
                ft_typing(n1, n2, n3);
                n3++;
            }
            n2++;
        }
        n1++;
    }
}
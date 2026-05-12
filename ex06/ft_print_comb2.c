#include <unistd.h>

void    ft_putchar(char c)
{
    write(1, &c, 1);
}

void    ft_numbers_handler(int a, int b)
{
    ft_putchar((a / 10) + '0');
    ft_putchar((a % 10) + '0');
    ft_putchar(' ');
    ft_putchar((b / 10) + '0');
    ft_putchar((b % 10) + '0');
    if (a <= 98)
    {
        ft_putchar(',');
        ft_putchar(' ');
    }
}
void	ft_print_comb2(void)
{
    int n1;
    int n2;

    n1 = 0;
    while (n1 <= 98)
    {
        n2 = n1 + 1;
        while (n2 <= 99)
        {
            ft_numbers_handler(n1 , n2);
            n2++;
        }
        n1++;
    }

}
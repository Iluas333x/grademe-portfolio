#include <unistd.h>

void ft(char s)
{
    write(1, &s, 1);
}

int main(void)
{
    char s = 'Z';
    int i = 0;

    while (s >= 'A')
    {
        if ((i / 2) % 2 == 0)
            ft(s);
        else
            ft(s + 32);
        i++;
        s--;
    }
     ft('\n');
    return (0);
}
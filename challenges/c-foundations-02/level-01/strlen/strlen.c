
#include <stdio.h>

int gm_strlen(char *cont)
{
    int i = 0;

    while (cont[i] != '\0')
        i++;

    return i;
}


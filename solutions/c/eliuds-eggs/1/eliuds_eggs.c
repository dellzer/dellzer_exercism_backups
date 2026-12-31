#include "eliuds_eggs.h"

unsigned int egg_count(int number)
{
    int n = 0;

    while (number > 0) {
        n += number & 1;
        number >>= 1;
    }

    return n;
}
#include "eliuds_eggs.h"

unsigned int egg_count(int number)
{
    // credits to richaase's java solution which this is a clone of
    int n = 0;

    while (number > 0) {
        n += number & 1; // check rightmost bit if valid
        number >>= 1; // shift all bits to right by one, dropping rightmost bit
    }

    return n;
}
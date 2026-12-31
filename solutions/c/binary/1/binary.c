#include "binary.h"

int convert(const char *input)
{
    int total = 0, n = 0;
    size_t len = strlen(input);

    for (int i = len - 1; i >= 0; i--)
    {
        if (input[i] != '0' && input[i] != '1') {
            return INVALID;
        }
        
        total += ( (input[i] - '0') * pow(2, n) );
        n++;
    }

    return total;
}
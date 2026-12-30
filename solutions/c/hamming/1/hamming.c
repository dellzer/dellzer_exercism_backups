#include "hamming.h"

int compute(const char *lhs, const char *rhs)
{
    int dist = 0;
    size_t lhs_len = strlen(lhs), rhs_len = strlen(rhs);

    if ((lhs_len == 0 && rhs_len != 0) || 
        (lhs_len != 0 && rhs_len == 0) || 
        lhs_len != rhs_len)
        return -1;

    for (size_t i = 0; i < lhs_len; i++)
    {
        if (lhs[i] != rhs[i]) dist++;
    }
    
    return dist;
}
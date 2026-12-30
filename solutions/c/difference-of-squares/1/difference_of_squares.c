#include "difference_of_squares.h"

unsigned int sum_of_squares(unsigned int number)
{
    unsigned int sum = 0;

    for (unsigned int i = 0; i <= number; i++)
        sum += SQR(i);
    
    return sum;
}

unsigned int square_of_sum(unsigned int number)
{
    // gauss summation
    return SQR((number * (number + 1)) / 2);
}

unsigned int difference_of_squares(unsigned int number)
{
    return (square_of_sum(number) - sum_of_squares(number));
}
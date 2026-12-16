#include "difference_of_squares.h"
unsigned int sum_of_squares(unsigned int number)
{
   unsigned int sum1=0;
    for (unsigned int i =1; i<= number; i++)
        {
            sum1 = sum1 + (i*i);
        }
    return sum1;
}
unsigned int square_of_sum(unsigned int number)
{
   unsigned int sum2=0;
    for (unsigned int i =1; i<= number; i++)
        {
            sum2 = sum2 + (i);
        }
    return (sum2 * sum2);
}
unsigned int difference_of_squares(unsigned int number)
{
   unsigned int sum1 ,sum2, diff;
    sum1 =  sum_of_squares (number);
    sum2 = square_of_sum(number);
    diff = sum2 - sum1;

    return diff;
}
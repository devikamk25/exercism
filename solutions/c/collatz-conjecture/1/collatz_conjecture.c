#include "collatz_conjecture.h"
int steps(int start)
{
    int count = 0;

while(1)
    {
      if(start <= 0)
        {
        return ERROR_VALUE;
        }
      if (start ==1)
        {
            return count;
        }
      else  
        {
            if(start % 2 == 0)
            {
                start = start / 2;
                count = count + 1;
            }
            else 
            {
            start = (3 * start) + 1;
            count = count + 1;
            }
            
        }
    }
}
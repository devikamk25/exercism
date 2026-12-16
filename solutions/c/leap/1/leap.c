#include "leap.h"

bool leap_year(int year)
{  
    int LEAP_STATUS = 0;
    if(year % 100 == 0)
    {
        if(year % 400 == 0)
           LEAP_STATUS = 1;
    }
    else if(year % 4 == 0)
        LEAP_STATUS = 1;
    else LEAP_STATUS = 0;
    return LEAP_STATUS;
}

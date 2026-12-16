#include "grains.h"
uint64_t square(uint8_t index)
{
    uint64_t grains = 0;
    grains = (pow(2,index) - pow(2,(index-1)));
    return grains;
}
uint64_t total(void)
{
   uint64_t total_grains = 0;
    for (int i=1; i<=64; i++)
        {
            total_grains = total_grains + square(i);
        }
   return total_grains;
}
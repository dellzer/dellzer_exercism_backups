#include "raindrops.h"

void convert(char result[], int drops)
{
    if (drops % 3 == 0)
    {
        char* res = "Pling";
        memcpy(result + strlen(result), res, 6);
    }
    
    if (drops % 5 == 0)
    {
       char* res = "Plang";
        memcpy(result + strlen(result), res, 6);
    }

    if (drops % 7 == 0)
    {
        char* res = "Plong";
        memcpy(result + strlen(result), res, 6);
    }

    if (drops % 3 != 0 && 
        drops % 5 != 0 && 
        drops % 7 != 0)
    {
        sprintf(result, "%d", drops);
    }
}
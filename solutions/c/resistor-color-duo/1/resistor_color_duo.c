#include "resistor_color_duo.h"

uint16_t color_code(resistor_band_t colors[])
{
    char output[3];
    sprintf(output, "%d%d", colors[0], colors[1]);
    return atoi(output);
}
#include "space_age.h"

float age(planet_t planet, int64_t seconds)
{
    float mult = 1.0; // Earth as default

    switch (planet) {
        case MERCURY:
            mult = 0.2408467;
            break;
        case VENUS:
            mult = 0.61519726;
            break;
        case EARTH:
            break; // don't continue since default value
        case MARS:
            mult = 1.8808158;
            break;
        case JUPITER:
            mult = 11.862615;
            break;
        case SATURN:
            mult = 29.447498;
            break;
        case URANUS:
            mult = 84.016846;
            break;
        case NEPTUNE:
            mult = 164.79132;
            break;
        default:
            return -1;
            break;
    };

    return seconds / (mult * 31557600);
}
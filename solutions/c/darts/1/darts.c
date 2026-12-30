#include "darts.h"

uint8_t score(coordinate_t landing_position) {
    float distance_sq = (landing_position.x * landing_position.x) + 
                        (landing_position.y * landing_position.y);

    if (distance_sq <= 1.0f) {
        return 10;
    } else if (distance_sq <= 25.0f) {
        return 5;
    } else if (distance_sq <= 100.0f) {
        return 1;
    }
    return 0;
}

#include "darts.h"
#include <math.h>

static float determine_radius(float x_coordinate, float y_coordinate) {
    float r_squared = x_coordinate * x_coordinate + y_coordinate * y_coordinate;
    return sqrtf(r_squared);
}

uint8_t score(coordinate_t landing_position) {
    float radius = determine_radius(landing_position.x, landing_position.y);

    if (radius <= 1) 
        return 10;
    else if (radius <= 5)
        return 5;
    else if (radius <= 10)
        return 1;
    else
        return 0;
}

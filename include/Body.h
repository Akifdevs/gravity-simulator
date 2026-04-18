
#pragma once
#include "Vector2D.h"

class Body {
public:
    double mass;
    double radius;
    Vector2D position;
    Vector2D velocity;

    Body(double m, Vector2D pos, Vector2D vel)
        : mass(m), radius(5.0), position(pos), velocity(vel) {}
};

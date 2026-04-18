
#pragma once
#include <cmath>

class Vector2D {
public:
    double x, y;

    Vector2D(double x=0, double y=0) : x(x), y(y) {}

    Vector2D operator+(const Vector2D& other) const { return {x+other.x, y+other.y}; }
    Vector2D operator-(const Vector2D& other) const { return {x-other.x, y-other.y}; }
    Vector2D operator*(double scalar) const { return {x*scalar, y*scalar}; }
    Vector2D operator/(double scalar) const { return {x/scalar, y/scalar}; }

    double magnitude() const { return std::sqrt(x*x + y*y); }
};

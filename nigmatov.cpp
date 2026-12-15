#include "nigmatov.h"
#include <cmath>

const double PI = 3.14159265358979;

double ellipseArea(double a, double b) {
    return PI * a * b;
}

double ellipsePerimeter(double a, double b) {
    return PI * (3.0 * (a + b) - std::sqrt((3.0 * a + b) * (a + 3.0 * b)));
}

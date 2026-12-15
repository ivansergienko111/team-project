#include "sergienko.h"

// Конечная скорость
double finalSpeed(double v0, double a, double t) {
    return v0 + a * t;
}

// Перемещение
double displacement(double v0, double a, double t) {
    return v0 * t + a * t * t / 2;
}

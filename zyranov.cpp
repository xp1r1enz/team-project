#include "zyranov.h"

const double PI = 3.14159265358979;

// Объём шара радиуса r
double sphereVolume(double r) {
    return 4.0 / 3.0 * PI * r * r * r;
}

// Площадь поверхности шара радиуса r
double sphereSurface(double r) {
    return 4 * PI * r * r;
}

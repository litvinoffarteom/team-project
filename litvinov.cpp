#include "litvinov.h"

const double PI = 3.14159265358979;
// Объём цилиндра с радиусом r и высотой h
double cylinderVolume(double r, double h)
{
    return PI * r * r * h;
}
// Площадь поверхности цилиндра с радиусом r и высотой h
double cylinderSurface(double r, double h)
{
    return 2 * PI * r * (r + h);
}
#include "ognev.h"
#include <cmath>

const double PI = 4.0 * atan(1.0);

double ellipseArea(double a, double b)
{
	return PI * a * b;
}

double ellipsePerimeter(double a, double b)
{
	return PI * (3 * (a + b) - sqrt((3 * a + b) * (a + 3 * b)));
}
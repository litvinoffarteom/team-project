#include "shvetsov.h"

double massFromDensity(double rho, double v) {
	return rho * v;
}

double volumeFromDensity(double m, double rho) {
	return m / rho;
}

double density(double m, double v) {
	return m / v;
}
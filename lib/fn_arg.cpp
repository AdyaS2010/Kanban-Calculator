#include "Complex.h"
#include <cmath>

double arg(const Complex& z) {
	return std::atan2(z.im(), z.re());
}

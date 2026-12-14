#include <cmath>
#include "Complex.h"

// the distance from the origin


//STUB: returns NaN until Lab 3.
double abs(const Complex& z) {
	return std::sqrt(z.re() * z.re() + z.im() * z.im());
}

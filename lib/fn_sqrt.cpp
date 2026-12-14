#include "Complex.h"
#include <cmath>

// STUB: returns NaN until Lab 3.
Complex sqrt(const Complex& z) {
    double a = z.re();
    double b = z.re();

    double r = std::sqrt(std::hypot(a, b));
    double theta = std::atan2(b, a) / 2;

    return Complex (r * std::cos(theta), r * std::sin(theta));
}

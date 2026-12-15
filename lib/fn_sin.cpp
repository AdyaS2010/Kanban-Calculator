#include "Complex.h"
#include <cmath>

Complex sin(const Complex& z) {
    const double re = std::sin(z.re()) * std::cosh(z.im());
    const double im = std::cos(z.re()) * std::sinh(z.im());
    return Complex(re, im);
}

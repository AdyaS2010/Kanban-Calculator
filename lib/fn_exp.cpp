#include "Complex.h"
#include <cmath>

Complex exp(const Complex& z) {
    double mag = std::exp(z.re());

    return Complex(mag * std::cos(z.im()), mag * std::sin(z.im()));
}

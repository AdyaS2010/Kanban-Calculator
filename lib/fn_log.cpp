#include "Complex.h"
#include <cmath>

// STUB: returns NaN until Lab 3.
Complex log(const Complex& z) {
    double a = z.re();
    double b = z.im();

    return Complex (
        std::log(std::hypot(a, b)), 
        std::atan2(b, a)
    );
}

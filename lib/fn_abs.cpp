#include <cmath>
#include "Complex.h"

// the distance from the origin
double abs(const Complex& z) {
    return std::hypot(z.re(), z.im());
}

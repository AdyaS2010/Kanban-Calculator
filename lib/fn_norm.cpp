#include "Complex.h"

// returns a real number  (abs, norm, arg)
double norm(const Complex& z) {
    return z.re() * z.re() + z.im() * z.im();
}

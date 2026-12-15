#include <cmath>
#include <ostream>
#include "Complex.h"

std::ostream& operator<<(std::ostream& os, const Complex& z) {
    if (std::isnan(z.re()) || std::isnan(z.im())) {
        os << "NaN";
        return os;
    }
    os << z.re() << (z.im() < 0 ? '-' : '+') << std::abs(z.im()) << 'i';
    return os;
}

// check here as well, but also based on doc

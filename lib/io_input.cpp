// output and input  (io_output.cpp shown; io_input.cpp is the mirror image)
#include <ostream>
#include "Complex.h"

// STUB
std::ostream& operator>>(std::ostream& is, const Complex&) {
    is << "NaN";
    return is;
}

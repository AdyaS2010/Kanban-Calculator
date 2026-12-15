<<<<<<< HEAD
#include <istream>
#include "Complex.h"

std::istream& operator>>(std::istream& is, Complex& z) {
    double re = 0.0, mag = 0.0;
    char sign = 0, letter = 0;
    is >> re >> sign >> mag >> letter;
    if (!is || (sign != '+' && sign != '-') || letter != 'i') {
        is.setstate(std::ios::failbit);
        return is;
    }
    const double im = (sign == '-') ? -mag : mag;
    z = Complex(re, im);
    return is;
}

// this was interesting - sahana you can redo properly as necessary
=======
// output and input  (io_output.cpp shown; io_input.cpp is the mirror image)
#include <iostream>
#include <sstream>
#include "Complex.h"

std::istream& operator>>(std::istream& is, Complex& z) {
    double re, mag;
    char sign, letter;

    if (!(is >> re >> sign >> mag >> letter) || (sign != '+' && sign != '-') || letter != 'i') {
        is.setstate(std::ios::failbit);
        return is;
    }

    double im = (sign == '-')? -mag : mag;
    z = Complex(re, im);
    return is;
}
>>>>>>> b7ff77d (updated functions & tests)

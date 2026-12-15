// Pattern A: returns a Complex  (conj, exp, sqrt, log, sin; operator* and operator/ take two parameters)
#include <cmath>
#include "Complex.h"
<<<<<<< HEAD
#include <cmath>

Complex sin(const Complex& z) {
    const double re = std::sin(z.re()) * std::cosh(z.im());
    const double im = std::cos(z.re()) * std::sinh(z.im());
=======
using namespace std;


Complex sin(const Complex& z) {
    double re = sin(z.re()) * cosh(z.im());
    double im = cos(z.re()) * sinh(z.im());
>>>>>>> b7ff77d (updated functions & tests)
    return Complex(re, im);
}

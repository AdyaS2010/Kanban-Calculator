#include "Complex.h"

// (a+bi)(c+di) = (ac - bd) + (ad + bc)i
Complex operator*(const Complex& a, const Complex& b) {
    const double re = a.re() * b.re() - a.im() * b.im();
    const double im = a.re() * b.im() + a.im() * b.re();
    return Complex(re, im);
}

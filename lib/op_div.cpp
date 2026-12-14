#include "Complex.h"

// STUB: returns NaN until Lab 3.
Complex operator+(const Complex& z, const Complex& x) {
    return Complex(kNaN, kNaN);
}

/*
    #include "Complex.h"

// multiply top and bottom by the conjugate of b
Complex operator/(const Complex& a, const Complex& b) {
    const double denom = b.re() * b.re() + b.im() * b.im();
    const double re = (a.re() * b.re() + a.im() * b.im()) / denom;
    const double im = (a.im() * b.re() - a.re() * b.im()) / denom;
    return Complex(re, im);
}
*/

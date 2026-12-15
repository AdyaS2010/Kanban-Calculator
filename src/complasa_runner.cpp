#include <cstdlib>
#include <iostream>
#include "Complex.h"
#include "fac.h"

#define PI 3.1415926538979323846
#define EULER 2.71828182845904523536

int main () {
    std::cout << "Hello World" << std::endl;

    // std::cout << "Factorial test " << Factorial(5) << std::endl;
  
    Complex a(5.0,6.0),b;

    std::cout << "Enter b: ";
    std::cin >> b;

    std::cout << "a = " << a << "\n";
    std::cout << "b = " << b << "\n";

    std::cout << "a + b = " << a + b << "\n";
    std::cout << "a * b = " << a * b << "\n";
    std::cout << "a / b = " << a / b << "\n";
    std::cout << "|a| = "   << abs(a) << "\n";
    std::cout << "complex conjugate of a = " << conj(a) << "\n";
    std::cout << "norm of a = " << norm(a) << "\n";
    std::cout << "abs of a = " << abs(a) << "\n";
    std::cout << "exp(a) = " << exp(a) << "\n";

    Complex j = Complex(0.0,1.0);
    Complex z1 = 1+2*j;
    Complex z2 = 2+3*j;

    z1 += z2;

    std::cout << "Complex number example: " << z1 << "\n";
    std::cout << "The conjugate is: " << conj(z1) << "\n";
    std::cout << "The magnitude is: " << abs(z1) << "\n";
    std::cout << "The phase in Radians is: " << arg(z1) << "\n";
    std::cout << "The norm is: " << norm(z1) << "\n";
    std::cout << "The sqrt is: " << sqrt(z1) << "\n";
    std::cout << "The natural log is: " << log(z1) << "\n";
    std::cout << "The sin is: " << sin(z1) << "\n";
}

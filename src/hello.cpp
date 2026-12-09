#include <iostream>
#include "fac.h"

int main() {
    std::cout << "Hello from CMake!" << std::endl;
    std::cout << "5! = " << Factorial(5) << std::endl;
    #ifdef SHOW_STEPS
    std::cout << "5! = 5 * 4 * 3 * 2 * 1" << std::endl;
    #endif
    return 0;
}

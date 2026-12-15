#include "test_helpers.h"
#include <cmath>

<<<<<<< HEAD
TEST_CASE("sin returns the complex sine", "[sin]") {
    SECTION("3+5i") {
        CHECK_COMPLEX(sin(Complex(3.0, 5.0)), 10.4725085, -73.4606217);
    }
    SECTION("zero") {
        CHECK_COMPLEX(sin(Complex(0.0, 0.0)), 0.0, 0.0);
    }
    SECTION("imaginary input") {
        CHECK_COMPLEX(sin(Complex(0.0, 1.0)), 0.0, 1.1752012);
=======
TEST_CASE("sin adds real and imaginary parts", "[add]") {
    SECTION("general complex number") {
        Complex a(3.0, 5.0);    //Arrange
        Complex result = sin(a);                    // Act
        CHECK_COMPLEX(result, 10.4725085, -73.4606217); // Assert
    }
    SECTION("zero") {
        CHECK_COMPLEX(Complex(0.0, 0.0), 0.0, 0.0);
    }
    SECTION("imaginary input") {
        CHECK_COMPLEX(Complex(0.0, 1.0), 0.0, 1.1752012);
>>>>>>> 226e7ad (implemented sine test)
    }
}

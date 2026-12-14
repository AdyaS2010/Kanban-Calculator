#include "test_helpers.h"

TEST_CASE("operator/ divides two complex numbers", "[div]") {
    SECTION("two numbers") {
        CHECK_COMPLEX(Complex(5.0, 6.0) / Complex(3.0, -4.0), -0.36, 1.52);
    }
    SECTION("divide by 1") {
        CHECK_COMPLEX(Complex(5.0, 6.0) / Complex(1.0, 0.0), 5.0, 6.0);
    }
    SECTION("divide by itself") {
        CHECK_COMPLEX(Complex(3.0, 5.0) / Complex(3.0, 5.0), 1.0, 0.0);
    }
}

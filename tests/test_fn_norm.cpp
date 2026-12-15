#include "test_helpers.h"

TEST_CASE("norm returns the square of the magnitude", "[norm]") {
    SECTION("5+6i") {
        CHECK_REAL(norm(Complex(5.0, 6.0)), 61.0);
    }
    SECTION("3+5i") {
        CHECK_REAL(norm(Complex(3.0, 5.0)), 34.0);
    }
    SECTION("3-4i") {
        CHECK_REAL(norm(Complex(3.0, -4.0)), 25.0);
    }
}

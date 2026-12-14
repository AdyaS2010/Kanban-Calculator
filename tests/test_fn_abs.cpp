#include "test_helpers.h"

TEST_CASE("abs returns the magnitude", "[abs]") {
    SECTION("3-4i") {
        CHECK_REAL(abs(Complex(3.0, -4.0)), 5.0);
    }
    SECTION("5+6i") {
        CHECK_REAL(abs(Complex(5.0, 6.0)), 7.8102497);
    }
    SECTION("zero") {
        CHECK_REAL(abs(Complex(0.0, 0.0)), 0.0);
    }
}

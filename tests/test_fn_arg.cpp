// ok for rest here on out js for finishing sake will do quick lil handy method
#include <cmath>
#include "test_helpers.h"

TEST_CASE("arg returns the angle in radians", "[arg]") {
    const double pi = std::acos(-1.0);
    SECTION("3+5i") {
        CHECK_REAL(arg(Complex(3.0, 5.0)), 1.0303768);
    }
    SECTION("real axis") {
        CHECK_REAL(arg(Complex(1.0, 0.0)), 0.0);
    }
    SECTION("imaginary axis") {
        CHECK_REAL(arg(Complex(0.0, 1.0)), pi / 2);
    }
    SECTION("negative real axis") {
        CHECK_REAL(arg(Complex(-1.0, 0.0)), pi);
    }
}

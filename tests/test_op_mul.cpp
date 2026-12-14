#include "test_helpers.h"

TEST_CASE("operator* multiplies two complex numbers", "[mul]") {
    const Complex j(0.0, 1.0);
    SECTION("two numbers") {
        CHECK_COMPLEX(Complex(5.0, 6.0) * Complex(3.0, -4.0), 39.0, -2.0);
    }
    SECTION("j times j") {
        CHECK_COMPLEX(j * j, -1.0, 0.0);
    }
    SECTION("plain number on left") {
        CHECK_COMPLEX(2 * j, 0.0, 2.0);
    }
}

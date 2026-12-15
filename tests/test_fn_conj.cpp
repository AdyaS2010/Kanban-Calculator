#include "test_helpers.h"

TEST_CASE("conj flips the sign of the imaginary part", "[conj]") {
    SECTION("5+6i") {
        CHECK_COMPLEX(conj(Complex(5.0, 6.0)), 5.0, -6.0);
    }
    SECTION("3+5i") {
        CHECK_COMPLEX(conj(Complex(3.0, 5.0)), 3.0, -5.0);
    }
    SECTION("real number") {
        CHECK_COMPLEX(conj(Complex(7.0, 0.0)), 7.0, 0.0);
    }
}

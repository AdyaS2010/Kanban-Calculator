#include "test_helpers.h"

TEST_CASE("conj returns the complex conjugate", "[conj]") {
        SECTION("5+6i"){
                Complex z(5.0, 6.0);
                CHECK_COMPLEX(conj(z), 5.0, -6.0);
        }

        SECTION("3+5i") {
                Complex z(3.0, 5.0);
                CHECK_COMPLEX(conj(z), 3.0, -5.0);
        }

        SECTION("real number") {
                Complex z(7.0, 0.0);
                CHECK_COMPLEX(conj(z), 7.0, 0.0);
        }
}



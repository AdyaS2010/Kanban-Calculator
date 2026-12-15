#include "test_helpers.h"
#include <cmath>

TEST_CASE("log returns the log of a complex number", "[log]")
{
        const double pi = std::acos(-1.0);
        SECTION("3+5i") {
                Complex z(3.0, 5.0);
                CHECK_COMPLEX(log(z), 1.7631803+1.0303768i);
        }
        SECTION("one") {
                Complex z(1.0, 0.0);
                CHECK_COMPLEX(log(z), 0+0i);
        }
        SECTION("minus one") {
                Complex z(-1.0, 0.0);
                CHECK_COMPLEX(log(z), 0+pi*i);
        }
}

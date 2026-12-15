#include "test_helpers.h"
#include <cmath>
#define PI 3.1415926538979323846

TEST_CASE("log returns the log of a complex number", "[log]")
{
        SECTION("3+5i") {
                Complex z(3.0, 5.0);
                CHECK_COMPLEX(log(z), 1.7631803, 1.0303768);
        }
        SECTION("one") {
                Complex z(1.0, 0.0);
                CHECK_COMPLEX(log(z), 0.0, 0.0);
        }
        SECTION("minus one") {
                Complex z(-1.0, 0.0);
                CHECK_COMPLEX(log(z), 0.0, PI);
        }
}

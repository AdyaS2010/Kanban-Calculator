#include <sstream>
#include "test_helpers.h"

TEST_CASE("operator>> reads a+bi", "[input]") {
    Complex z;
    SECTION("positive imaginary") {
        std::istringstream in("2+3i");      // Arrange (a stream that holds this text)
        in >> z;                            // Act (as from doc)
        CHECK_COMPLEX(z, 2.0, 3.0);         // Assert (same style)
    }
    SECTION("negative imaginary") {
        std::istringstream in("3-4i");
        in >> z;
        CHECK_COMPLEX(z, 3.0, -4.0);
    }
    SECTION("negative real, decimals") {
        std::istringstream in("-1.5+2.5i");
        in >> z;
        CHECK_COMPLEX(z, -1.5, 2.5);
    }
}

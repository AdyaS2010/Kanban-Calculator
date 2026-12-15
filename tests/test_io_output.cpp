<<<<<<< HEAD
#include <sstream>
#include "test_helpers.h"

TEST_CASE("operator<< writes a+bi", "[output]") {
    std::ostringstream out;                 // Arrange, aka a stream that collects text
    SECTION("positive imaginary") {
        out << Complex(5.0, 6.0);           // Act
        CHECK(out.str() == "5+6i");         // Assert on the collected text
    }
    SECTION("negative imaginary") {
        out << Complex(3.0, -4.0);
        CHECK(out.str() == "3-4i");
    }
    SECTION("negative real, decimals") {
        out << Complex(-1.5, 2.5);
        CHECK(out.str() == "-1.5+2.5i");
    }
}
=======
>>>>>>> b7ff77d (updated functions & tests)

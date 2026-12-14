#include "test_helpers.h"

TEST_CASE("operator+= adds the right side into the left side", "[add_assign]") {
    Complex z1(1.0, 2.0), z2(2.0, 3.0);   // Arrange
    z1 += z2;                             // Act
    SECTION("changes left side") {
        CHECK_COMPLEX(z1, 3.0, 5.0);      // Assert
    }
    SECTION("right side unchanged") {
        CHECK_COMPLEX(z2, 2.0, 3.0);
    }
}

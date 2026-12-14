#include "test_helpers.h"

TEST_CASE("norm returns the squared magnitude", "[norm]")
{
	SECTION("5+6i") {
		Complex z(5.0, 6.0);
		CHECK_REAL(norm(z), 61.0);
	}

	SECTION("3+5i") {
		Complex z(3.0, 5.0);
		CHECK_REAL(norm(z), 34.0);
	}

	SECTION("3-4i") {
		Complex z(3.0, -4.0);
		CHECK_REAL(norm(z), 25.0);
	}
}

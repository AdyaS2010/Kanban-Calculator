#include "test_helpers.h"
#include <cmath>

TEST_CASE("arg returns the angle in radians", "[arg]") {
	const double pi = std::acos(-1.0);

	SECTION("3+5i") {
		Complex z(3.0, 5.0);
		CHECK_REAL(arg(z), 1.0303768);
	}

	SECTION("real axis") {
		Complex z(1.0, 0.0);
		CHECK_REAL(arg(z), 0.0);
	}

	SECTION("imaginary axis") {
		Complex z(0.0, 1.0);
		CHECK_REAL(arg(z), pi / 2.0);
	}

	SECTION("negative real axis") {
		Complex z(-1.0, 0.0);
		CHECK_REAL(arg(z), pi);
	}
}

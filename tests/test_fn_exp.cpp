#include "test_helpers.h"
#include <cmath>

TEST_CASE("exp returns e to the power of the input", "[exp]")
{
	const double pi = std::acos(-1.0);
	SECTION("5+6i") {
		Complex z(5.0, 6.0);
		CHECK_COMPLEX(exp(z), 142.5019055, -41.4689368);
	}
	SECTION("zero") {
		Complex z(0.0, 0.0);
		CHECK_COMPLEX(exp(z), 1.0, 0.0);
	}
	SECTION("Euler") {
		Complex z(0.0, pi);
		CHECK_COMPLEX(exp(z), -1.0, 0.0);
	}
}

TEST_CASE("sqrt returns the sqrt of a complex number", "[sqrt]")
{
        SECTION("3+5i") {
                Complex z(3.0, 5.0);
                CHECK_COMPLEX(sqrt(z), 2.1013034+1.1897378i);
        }
        SECTION("perfect square") {
                Complex z(3.0, -4.0);
                CHECK_COMPLEX(sqrt(z), 2-1i);
        }
        SECTION("imaginary input") {
                Complex z(0.0, 2.0);
                CHECK_COMPLEX(sqrt(z), 1+1i);
        }
		SECTION("negative real") {
		Complex z(-4.0, 0.0);
		CHECK_COMPLEX(sqrt(z), 0+2i);
		}
}





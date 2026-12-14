FUNCTION exp(z)                                // lib/fn_exp.cpp
    m <- exp(z.re)                             // the real exponential, a plain double
    RETURN Complex(m * cos(z.im), m * sin(z.im))

f64 libmFrexp(f64, s32 *);
f64 libmMathError(s32, char *, f64, f64, f64);
f64 logCordic(f64);

f64 log(f64 x) {
    f64 y;
    s32 exponent;

    if (x < 0.0) {
        return libmMathError(1, "log", x, 0.0, 0.0);
    }
    if (x == 0.0) {
        *(long long *) &y = 0xFFF0000000000000LL;
        return libmMathError(3, "log", x, 0.0, y);
    }
    if (x == 1.0) {
        return 0.0;
    }
    y = logCordic(libmFrexp(x, &exponent));
    y = exponent * 0.69314718055994529 + y;
    return y;
}

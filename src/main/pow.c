#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f64 libmExp(f64);
f64 func_802521A0(f64);
f64 fabs(f64);
extern f64 D_80270610;

/* Returns base raised to exponent, following libm pow: special cases first, then negative bases with integer exponents, otherwise exp(exponent * log(|base|)) with the sign applied. */ f64 pow(f64 base, f64 exponent) {
    s32 resultSign;
    s32 intExponent;
    s32 eqBase;
    s32 eqExp;
    f64 expResult;
    f64 signF;

    resultSign = 1;
    eqBase = (base == D_80270610);
    eqExp = (exponent == D_80270610);
    if (eqBase | eqExp) {
        return base;
    }
    if (base == 0.0) {
        return 0.0;
    }
    if (base < 0.0) {
        intExponent = (s32) exponent;
        if (exponent != (f64) intExponent) {
            return 0.0;
        }
        if (intExponent & 1) {
            resultSign = -1;
        }
        base = fabs(base);
    }
    expResult = libmExp(func_802521A0(base) * exponent);
    signF = (f64) resultSign;
    return expResult * signF;
}

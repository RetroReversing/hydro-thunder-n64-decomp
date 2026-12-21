#include "common.h"

f32 *func_802140D4(f32 *vec, f32 scaleX, f32 scaleY) {
    vec[0] = vec[0] * scaleX;
    vec[1] = vec[1] * scaleY;
    return vec;
}

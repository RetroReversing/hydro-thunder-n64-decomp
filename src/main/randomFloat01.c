#include "common_local_source_657129998233.h"

u32 func_80232A44();
extern f64 D_80273158;

f32 randomFloat01(void) {
    f64 var_ft0;
    s32 temp_v0;

    temp_v0 = (u32) func_80232A44() >> 0xC;
    var_ft0 = (f64) temp_v0;
    if (temp_v0 < 0) {
        var_ft0 += D_80273158;
    }
    return (f32) var_ft0 * 0.0000009536743f;
}

#include "common.h"

int eventTypeToMask(int arg0) {
    int var_v1;
    int tmp;

    tmp = arg0 & 2;
    var_v1 = tmp != 0;
    if (arg0 & 1) {
        var_v1 |= 2;
    }
    if (arg0 & 0x1C) {
        var_v1 |= 4;
    }
    if (arg0 & 0x20) {
        var_v1 |= 8;
    }
    return var_v1;
}

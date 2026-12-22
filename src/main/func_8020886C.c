#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Returns the first float of a course's parameter record, plus a fixed offset of 10. */ typedef struct { char pad[56]; } Entry; extern Entry gCourseParamTable[]; f32 func_8020886C(s32 courseIndex) { return *(f32 *)&gCourseParamTable[courseIndex] + 10.0f; }

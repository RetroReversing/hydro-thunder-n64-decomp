f32 safeSqrt(f32);
typedef struct { f32 v[3]; } Row;
#define M(a,b) m[a].v[b]
void *matrixToQuat(f32 *q, const Row *m) {
    f32 trace;
    f32 s;
    u32 i;

    trace = M(0,0) + M(1,1) + M(2,2);
    if (trace >= 0.0f) {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
        s = safeSqrt(trace + 1.0f);
        w = s * 0.5f;
        s = 0.5f / s;
        x = (M(1,2) - M(2,1)) * s;
        y = (M(2,0) - M(0,2)) * s;
        z = (M(0,1) - M(1,0)) * s;
        q[3] = w;
        q[0] = x;
        q[1] = y;
        q[2] = z;
    } else {
        i = 0;
        if (M(1,1) > M(0,0)) {
            i = 1;
        }
        if (M(2,2) > M(i,i)) {
            i = 2;
        }
        switch (i) {
        case 0: {
            f32 x;
            f32 y;
            f32 z;
            f32 w;
            s = safeSqrt((M(0,0) - (M(1,1) + M(2,2))) + 1.0f);
            x = s * 0.5f;
            s = 0.5f / s;
            y = (M(1,0) + M(0,1)) * s;
            z = (M(0,2) + M(2,0)) * s;
            w = (M(1,2) - M(2,1)) * s;
            q[0] = x;
            q[1] = y;
            q[2] = z;
            q[3] = w;
            break;
        }
        case 1: {
            f32 x;
            f32 y;
            f32 z;
            f32 w;
            s = safeSqrt((M(1,1) - (M(2,2) + M(0,0))) + 1.0f);
            y = s * 0.5f;
            s = 0.5f / s;
            z = (M(2,1) + M(1,2)) * s;
            x = (M(1,0) + M(0,1)) * s;
            w = (M(2,0) - M(0,2)) * s;
            q[1] = y;
            q[2] = z;
            q[0] = x;
            q[3] = w;
            break;
        }
        case 2: {
            f32 x;
            f32 y;
            f32 z;
            f32 w;
            s = safeSqrt((M(2,2) - (M(0,0) + M(1,1))) + 1.0f);
            z = s * 0.5f;
            s = 0.5f / s;
            x = (M(0,2) + M(2,0)) * s;
            y = (M(2,1) + M(1,2)) * s;
            w = (M(0,1) - M(1,0)) * s;
            q[2] = z;
            q[0] = x;
            q[1] = y;
            q[3] = w;
            break;
        }
        }
    }
    return q;
}

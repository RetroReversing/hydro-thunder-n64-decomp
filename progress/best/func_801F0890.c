f32 *func_801F0890(f32 *arg0, f32 *arg1) {
    f32 *src4;
    f32 *dst4;
    f32 *src12;
    f32 *dst12;
    s32 i;
    f32 a;
    f32 b;
    f32 c;
    f32 d;

    i = 0;
    dst12 = arg0;
    dst4 = arg0;
    src4 = arg1;
    src12 = arg1;
    do {
        a = src12[3];
        b = src12[4];
        c = src12[5];
        src12 += 3;
        d = *src4;
        src4 += 1;
        i += 1;
        *dst4 = d;
        dst12[3] = a;
        dst12[4] = b;
        dst12[5] = c;
        dst12 += 3;
        dst4 += 1;
    } while (i < 3);
    return arg0;
}

extern f32 D_80262D64;
extern f32 D_80262D68;
extern f32 D_80262D70;
extern f32 D_80262D74;
extern f32 D_80262D7C;
extern f32 D_80262D80;
extern int D_80262D58;
extern int D_80270834;

void func_801EECA8(f32 *, int *, f32 *);
void func_801EEDB0(f32 *, f32 *, int *);
void mat3MulVec3(f32 *, int *, f32 *);
void mat3TransformVec3(f32 *, int *, int *);
void crossAndNormalizeVec3(int *, int *, int *);

void func_8021CC44(void *arg0, int *arg1) {
    f32 sp10[3];
    f32 sp20[3];
    f32 sp30[10];
    f32 sp58[9];
    int *temp_s0;
    int *temp_s2;
    f32 *p;

    temp_s0 = &D_80262D58;
    temp_s2 = (int *) ((char *) temp_s0 - 0x18);
    crossAndNormalizeVec3(temp_s0, temp_s2, arg1);
    crossAndNormalizeVec3((int *) ((char *) temp_s0 - 0xC), temp_s0, temp_s2);
    mat3TransformVec3(sp10, temp_s2, arg1);
    mat3MulVec3(sp20, &D_80270834, sp10);
    p = &D_80262D64;
    *p = sp10[0];
    D_80262D68 = sp20[0];
    D_80262D70 = sp10[1];
    D_80262D74 = sp20[1];
    D_80262D7C = sp10[2];
    D_80262D80 = sp20[2];
    func_801EECA8(sp30, temp_s2, p);
    func_801EEDB0(sp58, sp30, temp_s2);
    *(f32 *) ((char *) arg0 + 0) = sp58[0];
    *(f32 *) ((char *) arg0 + 4) = sp58[3];
    *(f32 *) ((char *) arg0 + 8) = sp58[6];
    *(f32 *) ((char *) arg0 + 0xC) = sp58[1];
    *(f32 *) ((char *) arg0 + 0xC) = sp58[4];
    *(f32 *) ((char *) arg0 + 0x10) = sp58[7];
    *(f32 *) ((char *) arg0 + 0x18) = sp58[2];
    *(f32 *) ((char *) arg0 + 0x1C) = sp58[5];
    *(f32 *) ((char *) arg0 + 0x20) = sp58[8];
}

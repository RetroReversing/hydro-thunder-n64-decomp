void queueCourseFiveFlagRequest(void **primary, void **secondary);
f32 *vec3Scale(f32 *, f32 *, f32);
void *vec3Add(void *, void *);
void *subtractVec3fInPlace(void *, void *);
s32 advanceAttachedChild(void *owner, s32 dt, s32 velocity, s32 flags);
void func_801ED6F8(void *arg0, void *arg1, void *arg2, f32 *arg3, f32 arg4);
s32 func_801F9C64(void *, void *, f32 *, f32 *, s32, f32 *);
void updateTriggerMeter(void *ownerObj, void *obj);
f32 *vec3Negate(f32 *dst, f32 *src);

s32 resolveRacerPair(u8 *first, u8 *second, s32 dt, f32 *push, f32 *velocity) {
    f32 reversed[3];
    f32 secondVelocity[3];
    f32 firstVelocity[3];
    s32 result = 0;
    u8 *firstOwner = *(u8 **)(first + 0xC);
    u8 *secondOwner = *(u8 **)(second + 0xC);
    s32 firstKind = *(s32 *)(firstOwner + 8);
    s32 secondKind = *(s32 *)(secondOwner + 8);
    u8 *firstChild = *(u8 **)(*(u8 **)(first + 8) + 0x14);
    u8 *secondChild = *(u8 **)(*(u8 **)(second + 8) + 0x14);

    vec3Negate(reversed, push);
    if (firstKind == 6 | secondKind == 6) {
        queueCourseFiveFlagRequest((void **)firstOwner, (void **)secondOwner);
    } else if (firstKind == 0) {
        if (secondKind != 0) {
            vec3Scale(firstVelocity, velocity, -2.0f);
            result = advanceAttachedChild(second, dt, (s32)firstVelocity, *(s32 *)(firstOwner + 0x1C));
        }
    } else if (secondKind == 0) {
        vec3Scale(secondVelocity, velocity, 2.0f);
        result = advanceAttachedChild(first, dt, (s32)secondVelocity, *(s32 *)(secondOwner + 0x1C));
    } else if (firstKind == 3) {
        updateTriggerMeter(*(void **)(*(u8 **)firstOwner + 8), *(void **)(*(u8 **)secondOwner + 8));
    } else if (secondKind == 3) {
        updateTriggerMeter(*(void **)(*(u8 **)secondOwner + 8), *(void **)(*(u8 **)firstOwner + 8));
    } else if (firstKind == 5) {
        result = func_801F9C64(first, second, reversed, push, dt, velocity);
    } else if (secondKind == 5) {
        vec3Negate(firstVelocity, velocity);
        result = func_801F9C64(second, first, push, reversed, dt, firstVelocity);
    } else if ((firstKind == 4 | secondKind == 4) == 0 && (firstChild != NULL) & (secondChild != NULL)) {
        func_801ED6F8(firstChild, secondChild, (void *)dt, push, 0);
        vec3Add(*(void **)(firstChild + 0xE0), velocity);
        subtractVec3fInPlace(*(void **)(secondChild + 0xE0), velocity);
    }
    return result;
}

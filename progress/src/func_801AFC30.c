extern f32 gEffectSlotDefault;
extern char effectSlots[];
extern s32 gCourseIndex;
void updateEffectSlot(s32 slotIndex, f32 scale);
void setStickInputs(void *stick, f32 axis, f32 wideAxis, f32 deadzone);

void func_801AFC30(s32 slotIndex) {
    char *slot;
    f32 range;
    f32 dist;
    f32 ratio;
    f32 axis;
    f32 wideAxis;

    if (gCourseIndex == 0xA || gCourseIndex == 0xB || gCourseIndex == 0xC) {
        updateEffectSlot(slotIndex, 0.5f);
        return;
    }
    slot = effectSlots + slotIndex * 816;
    range = 7.0f - *(u8 *)(slot + 0x63) * 0.375f;
    dist = gEffectSlotDefault - *(f32 *)(slot + 0x24);
    if (range < dist) {
        axis = wideAxis = 0.0f;
    } else {
        axis = (*(u8 *)(slot + 0x63) & 1) ? -0.5f : 0.5f;
        wideAxis = 0.5f;
        ratio = (dist > 0.0f) ? (range - dist) / range : 1.0f;
        axis = ratio * axis * (*(u8 *)(slot + 0x63) * 0.0625f * 0.5f + 0.2f);
        wideAxis *= ratio;
        if (axis < -1.0f) {
            axis = -1.0f;
        } else if (axis > 1.0f) {
            axis = 1.0f;
        }
        if (wideAxis < 0.0f) {
            wideAxis = 0.0f;
        } else if (wideAxis > 1.0f) {
            wideAxis = 1.0f;
        }
    }
    setStickInputs(slot + 0x2C, axis, wideAxis, 0.0f);
}

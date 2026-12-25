extern s32 gGateFlag;

/* Stores a gate flag: value itself when invert is 0, otherwise its logical negation. */
void setGateFlagFrom(s32 unused0, s32 invert, s32 value)
{
    s32 flag;

    flag = value == 0;
    if (invert == 0)
    {
        flag = value != 0;
    }
    gGateFlag = flag;
}

extern s32 gMenuResult;
extern s32 gMenuSelection;

/* Stores the menu result as the current selection plus 2, then reports the menu as done. */
s32 finishMenuSelection(void)
{
    gMenuResult = gMenuSelection + 2;
    return 1;
}

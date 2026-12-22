#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to isVoiceHandleValid in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern char gClipLookupTable[];
extern u8 gClipFallbackTable[];
inline static int idMatches(s32 value, u8 id) { return (value & 0xFF) == id; }
/* Returns 1 if the voice's handle id still matches the clip id stored for its slot (or the fallback table when its bank is 0xFF), else 0. */
s32 isVoiceHandleValid(u8 *voice) {
    s32 handleId = *((s32 *) (voice + 0x60));
    u8 idByte;
    u8 slot;
    u8 bank;
    u8 stored;

    if (handleId != (-1)) {
        slot = voice[0x4A];
        if (slot != 0xFF) {
            bank = voice[0x4B];
            idByte = handleId;
            if (bank == 0xFF) {
                stored = gClipFallbackTable[idByte & 0xFF];
                if (!idMatches(idByte, stored)) {
                    goto __repair_compare_no;
                }
            } else {
                char *base = gClipLookupTable;
                stored = *((base + (bank * 16)) + slot);
                if (!idMatches(stored, idByte)) {
                    goto __repair_compare_no;
                }
            }
            return 1;
__repair_compare_no:;
        }
    }
    return 0;
}

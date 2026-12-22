#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8002EB28 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to soundResolveHandle in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct Entry989 Entry989;
struct Entry989 {
    Entry989 *next;
    u32 unknown;
    u32 key;
    s32 value;
};
extern Entry989 *activeVoices;

/* Looks up the active voice with handle key in the sorted activeVoices list and returns its value, or -1 if the handle is invalid or absent. */ s32 soundResolveHandle(u32 key) {
    Entry989 *node;
    u32 found;

    if (key != -1U) {
        node = activeVoices;
        found = 0;
        if (node != 0) {
            for (;;) {
                found = node->key;
                if (found == key) {
                    found = (u32)node;
                } else {
                    found = key < found;
                    if (found != 0)
                        goto absent;
                    node = node->next;
                    if (node != 0)
                        continue;
absent:
                    found = 0;
                }
                break;
            }
        }
        if (found != 0) {
            found = ((Entry989 *)found)->value;
        } else {
            found = -1;
        }
        return found;
    }
    return -1;
}


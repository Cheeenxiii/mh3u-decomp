#include "types.h"

void sAppEffect_releaseEffects(s32 arg0) {
    s32 i;
    u8 *p;
    s32 v;

    i = 0;
    do {
        p = *(u8 **)(arg0 + i * 4 + 0x3EC);
        if (p != NULL) {
            v = (*(s32 *)(p + 4)) & 7;
            if (v != 2 && v != 1) {
                *(u8 **)(arg0 + i * 4 + 0x3EC) = NULL;
            }
        }
        i += 1;
    } while (i < 3U);
}

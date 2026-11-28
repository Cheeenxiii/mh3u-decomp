/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00166c10(s32);
extern s32 data_00ca8920;

void uPlayer_clearMorphTargets(s32 arg0) {
    s32 i;
    u8 *base;
    u8 *p;

    i = 0;
    base = (u8 *)arg0;
    do {
        p = base + i * 0xC + 0x2580;
        if (*(s32 *)p != -1) {
            func_00166c10(data_00ca8920);
        }
        *(s32 *)p = -1;
        i += 1;
        *(s8 *)(p + 8) = 0;
        *(s32 *)(p + 4) = 0;
    } while (i < 0x10);
}

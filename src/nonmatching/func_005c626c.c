/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_005c626c(s32 arg0) {
    s32 i;
    u8 *base;
    u8 *p;

    base = (u8 *)arg0;
    *(s8 *)(base + 0x1428) = 0xFF;
    i = 0;
    p = base + 0x142A;
    do {
        *(s8 *)p = 0;
        *(s16 *)(p + 2) = 0xFF;
        i++;
        p += 4;
    } while (i < 6);
}

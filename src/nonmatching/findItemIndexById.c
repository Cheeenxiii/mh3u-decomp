/* Not matching yet: equivalent code, a few instructions differ. */
/* name: findSlotByValue */
#include "types.h"

extern u8 *g_005f56a4;
extern u16 **g_005f56a8;

s32 findItemIndexById(u16 value)
{
    s32 i;
    u16 *p;
    u16 v;

    for (i = 0; i < 4; i++) {
        if (g_005f56a4[0x5c00 + 0x23c + i] == 0)
            return -1;
        p = g_005f56a8[i];
        v = p[0];
        if (v == 0)
            return -1;
        if (v == value)
            return i;
        do {
            p++;
            v = *p;
        } while (v != 0);
    }
    return -1;
}

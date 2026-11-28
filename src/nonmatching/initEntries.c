/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void initEntries(void *arg0)
{
    u8 *p;
    s32 i;

    if (arg0 == 0) {
        return;
    }

    *(s32 *)arg0 = 0;

    for (i = 0; i < 1; i++) {
        p = (u8 *)arg0 + i * 0x314 + 4;
        if (p != 0) {
            rGUI_zeroMemory(p, 0x284);
            *(s32 *)(p + 0x284) = 0;
            *(s32 *)(p + 0x288) = 0;
            *(s32 *)(p + 0x28c) = 0;
            *(s32 *)(p + 0x290) = 0;
        }
    }
}

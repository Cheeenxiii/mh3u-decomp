/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 isFull(u8 *arg0) {
    u32 count;
    u32 i;
    u8 *entry;

    if (*(s32 *)(arg0 + 0x14) & 2) {
        count = *(u32 *)(arg0 + 0x20);
        i = 0;
        if (count != 0) {
            do {
                entry = *(u8 **)(*(s32 *)(arg0 + 0x2C) + i * 4);
                if ((entry != NULL) && !(*(s32 *)(entry + 0x50) & 1)) {
                    return 1;
                }
                i++;
            } while (i < count);
        }
    }
    if (*(u32 *)(arg0 + 0x20) <= (u32)*(s16 *)(arg0 + 0x44)) {
        return 0;
    }
    return 1;
}

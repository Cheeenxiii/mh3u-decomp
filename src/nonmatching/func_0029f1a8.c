/* Not matching yet: equivalent code, a few instructions differ. */
/* name: isAllSlotsReady */
#include "types.h"

s32 func_0029f1a8(s32 arg0, s32 arg1, s32 arg2) {
    u32 i;
    u8 *temp;

    i = 0;
    while (*((u8 *)(arg2 + arg0)) > i) {
        temp = *((u8 **)((*(s32 *)((u8 *)(arg0 + 0x1400 + 0x114)) + 0x10) + (i * 4)));
        if (temp != NULL) {
            if ((*(s32 *)((u8 *)(*(void **)((u8 *)(temp) + 4)) + 0x50) & 0x11) == 0) {
                return 1;
            }
        }
        i += 1;
    }
    if ((arg1 != 0) && (*(s32 *)((u8 *)(arg0 + 0x1400) + 0x12C) != 0)) {
        return 1;
    }
    return 0;
}

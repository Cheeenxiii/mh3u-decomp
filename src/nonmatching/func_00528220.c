/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00528220(u8 *arg0) {
    u32 count;
    u32 i;
    u8 *entry;

    count = *(u32 *)(arg0 + 0x3D8);
    if (count != 0) {
        for (i = 0; i < count; i++) {
            entry = *(u8 **)(*(s32 *)(arg0 + 0x3E4) + (i * 4));
            if ((entry != NULL) && (*(s32 *)(entry + 0x13C) & 1)) {
                return 1;
            }
        }
    }
    return 0;
}

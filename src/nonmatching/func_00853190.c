/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00853190(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    if ((*(u8 *)((u8 *)(temp_r0) + 0x160)) != 0) {
        (*(s32 *)((u8 *)(temp_r0) + 0x3C)) = (s32) (*(s32 *)((u8 *)(temp_r0) + 0x164));
        return 1;
    }
    return 0;
}

#include "types.h"

s32 func_0082adb0(s32 arg0);
s32 func_006c4338(u8 *self) {
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(self) + 0x1A48));
    if (((*(u8 *)((u8 *)(temp_r1) + 0xF7)) != 1) && ((*(u8 *)((u8 *)(temp_r1) + 0xDC)) == 4) && (func_0082adb0((s32) self) == 0)) {
        return 1;
    }
    return 0;
}

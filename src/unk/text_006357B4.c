#include "types.h"

s32 func_006357b4(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = (u8 *) ((*(s32 *)((u8 *)((arg0 + 0xAC00)) + 0x398)) + ((arg1 * 8) + 0xA8));
    if (!((*(s32 *)((u8 *)(temp_r0) + 0)) & 0x40) && ((s32) (*(s16 *)((u8 *)(temp_r0) + 6)) <= 0)) {
        return 1;
    }
    return 0;
}

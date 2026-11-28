/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00a2ac68(u8 *arg0, u8 *arg1) {
    s32 temp_r2;

    temp_r2 = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) - (*(s32 *)((u8 *)(arg0) + 0))) >> 1;
    if ((u32) temp_r2 > 0x100U) {
        return 0xE0E046C7;
    }
    (*(s32 *)((u8 *)(arg1) + 0)) = temp_r2;
    (*(s32 *)((u8 *)(arg1) + 4)) = (s32) (*(s32 *)((u8 *)(arg0) + 0));
    return 0;
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uGUI_vf49(u8 *arg0, u8 *arg1) {
    u32 temp_r3;
    u8 *temp_r2;

    temp_r3 = (*(u32 *)((u8 *)(arg0) + 0x134));
    temp_r2 = (*(void **)((u8 *)(arg1) + 0xC));
    if (temp_r3 >= 8U) {
        (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x98))(arg0, (*(s32 *)((u8 *)(temp_r2) + 4)), 1);
        return 1;
    }
    (*(u32 *)((u8 *)(arg0) + 0x134)) = (u32) (temp_r3 + 1);
    (*(void **)((u8 *)((arg0 + (temp_r3 * 4))) + 0x138)) = arg1;
    (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x98))(arg0, (*(s32 *)((u8 *)(temp_r2) + 0)), 1);
    return 1;
}

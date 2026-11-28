/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void setTarget_0018bc2c(u8 *arg0, u8 *arg1, u8 arg2, u8 arg3) {
    u8 *temp_r0;
    u8 *temp_r1;

    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x18))(arg0);
    (*(void **)((u8 *)(arg0) + 0x18)) = arg1;
    (*(s8 *)((u8 *)(arg0) + 0x48)) = (s8) (*(s8 *)((u8 *)(arg1) + 0x87));
    (*(s8 *)((u8 *)(arg0) + 0x49)) = (s8) (*(s8 *)((u8 *)(arg1) + 0x88));
    temp_r0 = arg1 + (arg2 * 4);
    temp_r1 = arg1 + (arg3 * 4);
    (*(s32 *)((u8 *)(arg0) + 0x4C)) = (s32) (*(s32 *)((u8 *)(temp_r0) + 0x8C));
    (*(s32 *)((u8 *)(arg0) + 0x54)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x8C));
    (*(s32 *)((u8 *)(arg0) + 0x50)) = (s32) (*(s32 *)((u8 *)(temp_r0) + 0x98));
    (*(s32 *)((u8 *)(arg0) + 0x58)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x98));
}

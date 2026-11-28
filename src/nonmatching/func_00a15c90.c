/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00a15c90(u8 *arg0) {
    s32 temp_r0_2;
    u8 *temp_r0;

    if (((*(u8 *)((u8 *)(arg0) + 8)) != 0) && ((temp_r0 = (*(void **)((u8 *)(arg0) + 4)), (temp_r0 == NULL)) || ((*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0xC))() == 0) || (((*(u8 *)((u8 *)(arg0) + 9)) != 0) && (temp_r0_2 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 4))) + 4)), (((u32) (temp_r0_2 << 0x16) >> 0x19) != 0x7F)) && ((u32) (temp_r0_2 & 7) >= 3U)))) {
        return 0;
    }
    return 1;
}

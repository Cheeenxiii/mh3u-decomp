/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *findNode_0031fe28(s32, s32 **);
extern s32 data_00b52fb8;

s32 func_00320e00(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, f32 arg4) {
    s32 *sp8;
    s32 spC;
    void **temp_r0;
    u8 *temp_r0_2;

    spC = (*(s32 *)((u8 *)(arg1) + 4));
    sp8 = &data_00b52fb8;
    temp_r0_2 = findNode_0031fe28(arg0, &sp8);
    if (temp_r0_2 != NULL) {
        temp_r0 = (*(void ***)((u8 *)(temp_r0_2) + 0xD0));
        if (temp_r0 != NULL) {
            return (*(s32 (**)(void **, u8 *, s32, s32, f32))((u8 *)(*temp_r0) + 0x6C))(temp_r0, temp_r0_2, arg2, arg3, arg4);
        }
    }
    return 0;
}

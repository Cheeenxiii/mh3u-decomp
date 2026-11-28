/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 swap16(u16);
u8 *advanceOffset(s32, s32);
s32 func_009731a4(s32, s32, u8, u8 *, s32);
extern s32 data_00ca8950;

void nNetwork_ProtocolBroadcast_vf13(s32 arg2) {
    s32 temp_r5;
    s32 temp_r6;
    u8 temp_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = advanceOffset(arg2, 4);
    temp_r5 = swap16((*(u16 *)((u8 *)(temp_r0) + 0))) - 4;
    temp_r4 = (*(u8 *)((u8 *)(temp_r0) + 3));
    temp_r6 = (*(u8 *)((u8 *)(temp_r0) + 2)) & 0xF;
    temp_r0_2 = advanceOffset(arg2, temp_r5);
    if (temp_r0_2 != NULL) {
        func_009731a4(data_00ca8950, temp_r6, temp_r4, temp_r0_2, temp_r5);
    }
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 advanceOffset(u8 *arg0, s32 arg1);
s32 func_009731a4();
s32 swap16(s32 arg0);
extern s32 data_00ca8950;

void nNetwork_ProtocolBroadcast_vf13(u8 *self, s32 arg1, u8 *arg2) {
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r6;
    u8 temp_r4;
    u8 *temp_r0;

    temp_r0 = (u8 *) advanceOffset(arg2, 4);
    temp_r5 = swap16((s32) (LD(u16, temp_r0, 0))) - 4;
    temp_r4 = LD(u8, temp_r0, 3);
    temp_r6 = LD(u8, temp_r0, 2) & 0xF;
    temp_r0_2 = advanceOffset(arg2, temp_r5);
    if (temp_r0_2 != 0) {
        func_009731a4(data_00ca8950, temp_r6, (s32) temp_r4, temp_r0_2, temp_r5);
    }
}

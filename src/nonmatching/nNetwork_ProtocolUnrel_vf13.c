/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "engine/nNetwork/ProtocolUnrel.h"

u8 *advanceOffset(s32, s32);
s32 func_009731a4(s32, s32, s32, u8 *, s32);
s32 swap16(u16);
u8 *tryAllocate(u8 *, s32);
extern s32 data_00ca8950;

void nNetwork_ProtocolUnrel_vf13(nNetwork_ProtocolUnrel *this, s32 arg2, s32 arg3) {
    s32 temp_r4;
    s32 temp_r5;
    u8 *temp_r0;
    u8 *var_r0;

    temp_r0 = (u8 *)advanceOffset(arg3, 4);
    temp_r4 = swap16(*(u16 *)temp_r0) - 4;
    temp_r5 = temp_r0[2] & 0xF;
    if (temp_r0[3] & 1) {
        var_r0 = tryAllocate((u8 *)arg3, temp_r4);
        if (var_r0 == NULL) {
            return;
        }
    } else {
        var_r0 = (u8 *)advanceOffset(arg3, temp_r4);
        if (var_r0 == NULL) {
            return;
        }
    }
    func_009731a4(data_00ca8950, temp_r5, arg2, var_r0, temp_r4);
}

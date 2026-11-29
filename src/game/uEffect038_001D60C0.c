#include "types.h"
#include "ptr.h"

s32 uEffectCore_vf6(u8 *);
s32 func_002645e4(u8 *, s32, s32, s32);
s16 incrementCounter(s32);
extern s32 data_00b01038;
extern s32 data_00c406b0;

typedef s32 VFn10(u8 *);
void uEffect038_vf6(u8 *arg0) {
    s32 temp_r0_2;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xA0);
    LD(s32, temp_r0, 0x14) = (s32) (LD(s32, temp_r0, 0x14) + 1);
    temp_r0_2 = func_002645e4(arg0, 0x40, data_00b01038, 0);
    LD(s32, LDP(void, arg0, 0xBC), 4) = temp_r0_2;
    if (temp_r0_2 != 0) {
        LD(s32, LDP(void, arg0, 0xA0), 4) = 1;
        LD(s16, LDP(void, arg0, 0xBC), 8) = incrementCounter(data_00c406b0);
        uEffectCore_vf6(arg0);
        return;
    }
    VCALL(arg0, 0x10, VFn10)(arg0);
}

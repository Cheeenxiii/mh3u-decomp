/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0022d354(s32 arg0, s32);
void func_0097c648(s32 arg0, s32 arg1);
extern s32 data_00b6967c;
extern s32 data_00ca85d0;

u8 *func_0097ca74(s32 arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (u8 *) func_0022d354(arg0, data_00ca85d0);
    LDP(s32, temp_r0, 0) = &data_00b6967c;
    LDP(void, &data_00ca85d0, 4) = temp_r0;
    LD(s32, temp_r0, 0x24) = 0;
    LD(s32, temp_r0, 0x28) = 0;
    LD(s32, temp_r0, 0x2C) = 0;
    LD(s32, temp_r0, 0x30) = 0;
    LD(s32, &data_00ca85d0, 8) = 0;
    func_0097c648((s32) temp_r0, arg1);
    return temp_r0;
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_003e2dc8(s32 arg0, int);
void uMaterialVjob_vf18(u8 *self);
extern s32 data_00b54a1c;
extern s32 data_00b5e77c;

u8 *func_00438008(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *) func_003e2dc8(arg0, 0);
    LDP(s32, temp_r0, 0) = &data_00b54a1c;
    LD(s32, temp_r0, 0x338) = 0;
    LD(s32, temp_r0, 0x354) = (s32) (LD(s32, temp_r0, 0x354) & ~8);
    LD(s32, temp_r0, 0x30) = 0;
    uMaterialVjob_vf18(temp_r0);
    LDP(s32, temp_r0, 0) = &data_00b5e77c;
    LD(s32, temp_r0, 0x338) = 0;
    uMaterialVjob_vf18(temp_r0);
    LD(s32, temp_r0, 0x358) = 1;
    LD(s32, temp_r0, 0x340) = 0;
    LD(s32, temp_r0, 0x35C) = 1;
    LD(f32, temp_r0, 0x360) = 1.0f;
    LD(f32, temp_r0, 0x364) = 1.0f;
    LD(f32, temp_r0, 0x368) = 1.0f;
    LD(s32, temp_r0, 0x36C) = 0;
    LD(s32, temp_r0, 0x374) = (s32) (LD(s32, temp_r0, 0x374) & ~1);
    LD(s32, temp_r0, 0x370) = 0;
    return temp_r0;
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0097da38(u8 *arg0, u8 *arg1) {

    u8 *temp_r0_2;
    u8 *temp_r2;

    temp_r2 = arg0 + 0x20;
    temp_r0_2 = arg0 + 0x30;
    LD(s32, arg0, 0x30) = (s32) (LD(s32, arg1, 0));
    LD(s32, temp_r0_2, 4) = (s32) (LD(s32, arg1, 4));
    LD(s32, temp_r0_2, 8) = (s32) (LD(s32, arg1, 8));
    LD(f32, temp_r0_2, 0xC) = 0.0f;
    LD(s32, arg0, 0x20) = (s32) (LD(s32, arg0, 0x30));
    LD(s32, temp_r2, 4) = (s32) (LD(s32, temp_r0_2, 4));

    LD(s32, temp_r2, 8) = ((s32)(LD(s32, temp_r0_2, 8)));
    LD(f32, temp_r2, 0xC) = 0.0f;
    return ((s32)(LD(s32, temp_r0_2, 8)));
}

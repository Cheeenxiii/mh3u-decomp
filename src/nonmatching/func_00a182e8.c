/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00ca894c;

void func_00a182e8(u8 *arg0, u8 *arg1) {
    u8 *temp_r1;
    u8 *temp_r1_2;

    temp_r1 = (u8 *) (data_00ca894c + (LD(s32, arg1, 0x18) * 0x90) + 0x9000);
    temp_r1_2 = temp_r1 + 0xC8;
    LD(s32, arg0, 0) = (s32) (LD(s32, temp_r1, 0xC8));
    LD(s32, arg0, 4) = (s32) (LD(s32, temp_r1_2, 4));
    LD(s32, arg0, 8) = (s32) (LD(s32, temp_r1_2, 8));
    LD(f32, arg0, 0xC) = 0.0f;
}

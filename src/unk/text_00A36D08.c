#include "types.h"
#include "ptr.h"

void func_00a36d08(u8 *arg0, s32 arg1) {
    u8 *temp_r1;

    temp_r1 = (u8 *) (arg1 + 0x1000 + 0xE70);
    LD(s32, arg0, 0) = (s32) (LD(s32, temp_r1, 0x60));
    LD(s32, arg0, 4) = (s32) (LD(s32, temp_r1, 0x64));
    LD(s32, arg0, 8) = (s32) (LD(s32, temp_r1, 0x68));
    LD(f32, arg0, 0xC) = 0.0f;
}

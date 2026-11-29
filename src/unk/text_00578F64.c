#include "types.h"
#include "ptr.h"

u8 *func_00a2ffd0(s32, s32);

void func_00578f64(s32 arg0, u8 *arg1) {
    u8 *temp_r0;

    temp_r0 = func_00a2ffd0(arg0, 0x6C8010FB);
    if (temp_r0 != NULL) {
        LD(s32, temp_r0, 0xC) = (s32) (LD(s32, arg1, 0));
        LD(s32, temp_r0, 0x1C) = (s32) (LD(s32, arg1, 4));
    }
}

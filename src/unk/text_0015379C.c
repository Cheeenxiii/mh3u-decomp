#include "types.h"
#include "ptr.h"

void func_0015379c(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *temp_r0;
    u8 *temp_r1;

    temp_r0 = (u8 *) (LD(s32, arg1, 0xBC) + (arg2 * 0xA));
    temp_r1 = (u8 *) (LD(s32, arg0, 0xBC) + (arg2 * 0xA));
    LD(u16, temp_r1, 0) = (u16) (LD(u16, temp_r0, 0));
    LD(u8, temp_r1, 4) = (u8) (LD(u8, temp_r0, 4));
    LD(u8, temp_r1, 6) = (u8) (LD(u8, temp_r0, 6));
    LD(u16, temp_r1, 2) = (u16) (LD(u16, temp_r0, 2));
    LD(u8, temp_r1, 5) = (u8) (LD(u8, temp_r0, 5));
    LD(u8, temp_r1, 7) = (u8) (LD(u8, temp_r0, 7));
    LD(u16, temp_r1, 8) = (u16) (LD(u16, temp_r0, 8));
}

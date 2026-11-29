#include "types.h"
#include "ptr.h"

s32 func_00671590(u8 *, s32, s32, int);

void func_006694f0(u8 *arg0) {
    u8 *temp_r1;

    temp_r1 = LDP(void, arg0, 0xD5C);
    if ((LD(u8, temp_r1, 0x530) != 0xF) || (LD(u8, temp_r1, 0x324) == 0)) {
        if (LD(u8, temp_r1, 0x14) != 2) {
            func_00671590(arg0, 4, 0xB, 0);
            return;
        }
        func_00671590(arg0, 4, 0x16, 0);
    }
}

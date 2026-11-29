#include "types.h"
#include "ptr.h"

void func_00297cbc(u8 *arg0) {
    s32 temp_r2;
    u8 *temp_r1;

    temp_r1 = LDP(void, arg0, 4);
    if (temp_r1 != NULL) {
        temp_r2 = LD(s32, temp_r1, 0x70) | 1;
        LD(s32, temp_r1, 0x70) = temp_r2;
        LD(s32, LDP(void, arg0, 4), 0x70) = (s32) (temp_r2 | 2);
    }
}

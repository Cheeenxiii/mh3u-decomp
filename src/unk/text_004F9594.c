#include "types.h"
#include "ptr.h"

s32 func_004f9594(u8 *arg0, void **arg1) {
    u8 *temp_r2;

    temp_r2 = *arg1;
    if ((s32) (LD(s32, arg0, 0x18)) <= 0) {
        LD(s8, temp_r2, 8) = 1;
    } else {
        LD(s8, temp_r2, 8) = 0;
        LD(s16, *arg1, 0xA) = 0x7C;
    }
    LD(s32, arg0, 0x10) = (s32) (LD(s32, arg0, 0x10) + 1);
    return 0;
}

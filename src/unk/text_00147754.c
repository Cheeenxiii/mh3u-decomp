#include "types.h"
#include "ptr.h"

void setFlag_00147754(u8 *arg0, u32 arg1) {
    s32 var_r2;

    var_r2 = 1;
    if (arg1 <= 0x20U) {
        var_r2 = 1 << arg1;
    }
    LD(s32, arg0, 8) = var_r2;
    LD(s8, arg0, 0xC) = (s8) arg1;
}

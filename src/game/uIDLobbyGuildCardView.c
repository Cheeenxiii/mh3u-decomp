#include "types.h"

s32 func_0010c610(s32 *, s32 *, s32);
extern s32 data_00b0824c;

s32 func_004627c4(u32 unused, u32 arg1) {
    s32 sp0[12];

    func_0010c610(sp0, &data_00b0824c, 0x30);
    if (arg1 < 0xCU) {
        return sp0[arg1];
    }
    return 0;
}

#include "types.h"
#include "ptr.h"

s32 func_0010c74c();
s32 func_0010c7d8(s32);

s32 func_003ad838(s32 arg0, s32 arg1) {
    s32 temp_r4;
    u8 *temp_r4_2;

    if (arg1 == 0) {
        return 0;
    }
    func_0010c74c();
    temp_r4_2 = (u8 *)arg1 - 8;
    temp_r4 = ((*(s32 *)((u8 *)(temp_r4_2) + -8)) * 0x10) - ((u32) (LD(u32, temp_r4_2, 0)) >> 0x10);
    func_0010c7d8(arg0);
    return temp_r4;
}

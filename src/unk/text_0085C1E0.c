#include "types.h"
#include "ptr.h"

void func_0085c1e0(u8 *arg0, u8 *arg1) {
    u8 *var_r1;

    var_r1 = arg1;
    if (LD(s32, var_r1, 0xA0) == (s32)arg0) {
        LD(s32, var_r1, 0x98) = (s32) (LD(s32, var_r1, 0x98) | 0x10000);
        if (((u32) (LD(s32, var_r1, 0x94) << 0x10) >> 0x18) != 0xFF) {
            do {
                var_r1 = (u8 *)(LD(s32, arg0, 0x20C) + (((u32) (LD(s32, var_r1, 0x94) << 0x10) >> 0x18) * 0xA8));
                LD(s32, var_r1, 0x98) = (s32) (LD(s32, var_r1, 0x98) | 0x10000);
            } while (((u32) (LD(s32, var_r1, 0x94) << 0x10) >> 0x18) != 0xFF);
        }
    }
}

#include "types.h"

s32 func_0058e258(u8 *);
s32 func_0058fe00(u8 *);
s32 func_006483e0(s32);
extern u8 *data_00c3b978;

void func_006444e8(s32 arg0) {
    if ((func_0058e258(data_00c3b978) == 0) && (func_0058fe00(data_00c3b978) == 0) && ((*(u8 *)((u8 *)(data_00c3b978) + 0x28)) != 2) && ((*(u8 *)((u8 *)(data_00c3b978) + 0x29)) != 2)) {
        func_006483e0(arg0);
    }
}

void func_00644544(s32 arg0) {
    u8 *pf1;
    u8 *temp_r0;

    temp_r0 = (u8 *) (arg0 + 0x2B00);
    pf1 = (u8 *)((u8 *)(temp_r0) + 0x71);
    (*pf1) = (u8) ((*pf1) | 0x81);
}

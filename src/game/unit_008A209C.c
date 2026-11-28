#include "types.h"

s32 uBaseEffect_vf32();

void uEffect_vf32(u8 *arg0) {
    u32 tmp;
    u16 *p;
    uBaseEffect_vf32();
    tmp = *(u32 *)(arg0 + 0xF0) | 0x100000;
    *(u32 *)(arg0 + 0xF0) = tmp;
    p = (u16 *)(arg0 + 0x1B4);
    tmp = *(u32 *)p;
    *p = (u16)(tmp >> 0x10);
}

#include "types.h"

s32 func_003b2934(s32, u8 *, s32);
void func_005641b0(u8 *);

void sLtPrimitive_vf10(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r1;

    temp_r0 = *(void **)(arg0 + 0x40);
    *(s32 *)(temp_r0 + 0x1C) = 0;
    *(s32 *)(temp_r0 + 0x20) = 0;
    *(s32 *)(temp_r0 + 4) = 0;
    *(s32 *)(temp_r0 + 8) = 0;
    func_003b2934(*(s32 *)(arg0 + 0x44), arg0 + 0x24, 1);
    func_005641b0(*(u8 **)(arg0 + 0x24));
    temp_r1 = *(void **)(arg0 + 0x3C);
    *(s32 *)(temp_r1 + 0xC) = 1;
}

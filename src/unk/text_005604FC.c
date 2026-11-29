#include "types.h"
#include "ptr.h"

typedef u32 VFnC(void **, u8 *, s32);
void func_005604fc(u8 *arg0, void **arg1) {
    s32 temp_r1;
    s32 var_r1;
    u32 temp_r0;
    u8 *temp_r4;

    temp_r0 = VCALL(arg1, 0xC, VFnC)(arg1, arg0, 0x10);
    if (temp_r0 != 0) {
        temp_r1 = LD(s32, arg0, 0x4C);
        if (temp_r0 > 1U) {
            var_r1 = temp_r1 | 0x80;
        } else {
            var_r1 = temp_r1 | 0x20;
        }
        LD(s32, arg0, 0x4C) = var_r1;
    } else {
        LD(s32, arg0, 0x4C) = (s32) (LD(s32, arg0, 0x4C) | 0x40);
    }
    temp_r4 = arg0 + 0x54;
    temp_r1 = LD(s32, arg0, 0x38);
    (*(s32 *)((u8 *)(temp_r4))) = temp_r1;
    LD(u32, temp_r4, 4) = temp_r0;
    LDP(void *, temp_r4 + 4, 0xA0) = arg1;
}

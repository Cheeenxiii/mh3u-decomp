#include "types.h"

extern u8 *data_00c3b978;

void setFlagBit_006355f8(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;
    s32 temp_r1;
    u32 temp_r3;

    if ((*(u8 *)((u8 *)(data_00c3b978) + 0x191)) != 1) {
        temp_r0 = (*(u8 **)((u8 *)((arg0 + 0xAC00)) + 0x398));
        if (temp_r0 != 0) {
            temp_r1 = arg1 + 0x8000 + 0x570;
            temp_r3 = temp_r0[temp_r1];
            temp_r0[temp_r1] = temp_r3 | (1 << arg2);
        }
    }
}

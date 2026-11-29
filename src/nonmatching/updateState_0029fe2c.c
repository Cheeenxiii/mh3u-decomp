/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "types.h"

s32 func_0029f7b0(u8 *, s32, s32);
void func_002a074c(u8 *, s32);
s32 func_002a08a0(u8 *);
s32 updateSocketState(u8 *, s32);
extern u8 *data_00c1bcb0;

s32 updateState_0029fe2c(u8 *arg0) {
    s32 var_r1;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s8 temp_r0_4;
    s32 var_r0;
    u8 *temp_r4;

    temp_r4 = arg0 + 0x18;
    temp_r0 = updateSocketState(arg0, (*(s32 *)((u8 *)(arg0) + 0x2C)));
    if (temp_r0 == -1) {
        func_002a08a0(arg0);
        (*(s32 *)((u8 *)(temp_r4) + 0x14)) = 0x14;
    }
    temp_r0_2 = (*(s32 *)((u8 *)(temp_r4) + 0x14));
    switch (temp_r0_2) {
    case 7:
        func_002a074c(arg0, 0);
        if (temp_r0 == 1) {
            var_r0 = 8;
block_26:
            (*(s32 *)((u8 *)(temp_r4) + 0x14)) = var_r0;
        }
    default:
        return 0;
    case 22:
        func_002a074c(arg0, 1);
        temp_r0_3 = (*(s32 *)((u8 *)(arg0) + 0x28));
        if (temp_r0_3 & 0x400) {
            return -1;
        }
        if ((*(s32 *)((u8 *)(data_00c1bcb0) + 0xDC)) & 0x60) {
            (*(s32 *)((u8 *)(temp_r4) + 0x10)) = (s32) (temp_r0_3 | 2);
            return -1;
        }
        return 0;
    case 0:
        func_002a074c(arg0, 0);
        switch (temp_r0) {
        case 1:
            var_r0 = 6;
            goto block_26;
        case -2:
            if ((*(s32 *)((u8 *)(temp_r4) + 0x250)) == 1) {
                func_002a08a0(arg0);
                (*(s32 *)((u8 *)(temp_r4) + 0x14)) = 0x14;
                return 0;
            }
            return 1;
        }
        return 0;
    case 6:
        func_002a074c(arg0, 0);
        if (temp_r0 == 1) {
            var_r0 = 7;
            goto block_26;
        }
        return 0;
    case 8:
        func_002a074c(arg0, 0);
        if (temp_r0 == 1) {
            return 1;
        }
        return 0;
    case 20:
        if (!((*(s32 *)((u8 *)(arg0) + 0x28)) & 0x400)) {
            func_002a074c(arg0, 1);
            temp_r0_4 = (*(s8 *)((u8 *)(arg0) + 0x148));
            if (temp_r0_4 != 2) {
                if ((temp_r0_4 != 4) && ((*(s32 *)((u8 *)(data_00c1bcb0) + 0xDC)) & 0x60)) {
                    if ((*(s32 *)((u8 *)(temp_r4) + 0x250)) == 1) {
                        var_r1 = 0x36;
                        (*(s32 *)((u8 *)(temp_r4) + 0x14)) = 0x15;
block_38:
                        func_0029f7b0(arg0, var_r1, 3);
                        return 0;
                    }
                    return -1;
                }
                return 0;
            }
        }
        return -1;
    case 21:
        func_002a074c(arg0, 1);
        if (!((*(s32 *)((u8 *)(arg0) + 0x28)) & 0x400)) {
            if ((*(s32 *)((u8 *)(data_00c1bcb0) + 0xDC)) & 0x60) {
                var_r1 = 0x37;
                (*(s32 *)((u8 *)(temp_r4) + 0x14)) = 0x16;
                goto block_38;
            }
            return 0;
        }
        return -1;
    }
}

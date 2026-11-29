/* Not matching yet: equivalent code, a few instructions differ. */
/* name: handleEvent */
#include "types.h"

s32 func_00641524(u8 *, s32, s32, s32);
extern u8 data_00c42588;

s32 func_00641ebc(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 var_r0;
    u8 var_r0_3;
    u8 *var_r0_2;

    if ((arg4 != 0) && (arg4 != 1)) {
        if ((arg4 != 2) && (arg4 != 3)) {
            goto block_10;
        }
    }
    temp_r0 = arg0 + (arg4 * 4);
    if (*(s32 *)(temp_r0 + 0x2C) != 0) {
        return 0;
    }
    *(s32 *)(temp_r0 + 0x2C) = arg3;
    func_00641524(arg0, (s32)(arg0 + 0x18), arg3, arg4);

block_10:
    switch (arg4) {
    case 2:
        *(u8 *)(arg0 + 0x140) = *(u8 *)(arg0 + 0x140) | 2;
        return 1;
    case 1:
        if ((arg1 == 0xF) || (arg1 == 1)) {
            if (arg2 == 6) {
                func_00641ebc(arg0, arg1, 6, arg3, 2);
            }
        }
        if (arg1 != 0xF) {
            if (arg1 < 0x10) {
                if ((arg1 != 1) && ((arg1 == 3) || (arg1 == 4))) {
                    if (arg2 == 5) {
                        *(u8 *)(arg0 + 0x140) = *(u8 *)(arg0 + 0x140) | 2;
                    } else {
                        *(u8 *)(arg0 + 0x140) = *(u8 *)(arg0 + 0x140) | 1;
                    }
                }
            } else {
                if ((arg1 == 0x11) || (arg1 == 0x12)) {
                    if (arg2 == 5) {
                        *(u8 *)(arg0 + 0x140) = *(u8 *)(arg0 + 0x140) | 2;
                    } else {
                        *(u8 *)(arg0 + 0x140) = *(u8 *)(arg0 + 0x140) | 1;
                    }
                }
            }
        } else {
            *(u8 *)(arg0 + 0x140) = *(u8 *)(arg0 + 0x140) | 1;
        }
        return 1;
    case 0:
        if ((u32)arg1 >= 0x1C) {
            var_r0 = 0xFF;
        } else {
            var_r0 = *(&data_00c42588 + arg1);
            if (var_r0 == 0xFF) {
                var_r0 = (u8)arg1;
            }
        }
        if (var_r0 == arg1) {
            var_r0_2 = arg0 + 0x2BB4;
        } else {
            var_r0_2 = arg0 + 0x2BB8;
        }
        temp_r0_2 = *(u8 **)var_r0_2;
        if (temp_r0_2 != 0) {
            if ((*(s32 *)(*(s32 *)(temp_r0_2 + 0x14) + arg2 * 0x10) != 0) && (arg1 != 0xF)) {
                switch (arg1) {
                case 4:
                    if (arg2 == 5) {
                        func_00641ebc(arg0, arg1, 5, arg3, 3);
                        *(u8 *)(arg0 + 0x2B70) = 1;
                        return 1;
                    }
                    return 1;
                case 18:
                    if (arg2 == 5) {
                        func_00641ebc(arg0, arg1, 5, arg3, 3);
                        *(u8 *)(arg0 + 0x2B70) = 1;
                        return 1;
                    }
                    return 1;
                case 17:
                case 3:
                    if (arg2 == 5) {
                        func_00641ebc(arg0, arg1, 5, arg3, 3);
                        *(u8 *)(arg0 + 0x2B70) = 1;
                        return 1;
                    }
                    return 1;
                }
            }
        }
        return 1;
    }
    return 1;
}

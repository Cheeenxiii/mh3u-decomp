/* Not matching yet: equivalent code, a few instructions differ. */
/* name: removeItem */
#include "types.h"

s32 addRequest(u8 *, s32, s32, s32);
s32 func_0029e684(u8 *, u8 *);
s32 func_0029f1a4(u8 *, s32);
s32 func_0097e030(s32);
s32 func_00ac96a0(u8 *, u8 *);
s32 removeAt_008712e0(u8 *, s32);
s32 removeItem_00871264(u8 *, u8 *);

void removeItem_0029f228(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0_2;
    u32 var_r0;
    u8 *temp_r1;
    u8 *temp_r5;
    u8 *temp_r7;

    if (func_0029f1a4(arg0, 0) != 0) {
        return;
    }
    if (*(s32 *)(arg0 + 0x152C) != 0) {
        temp_r7 = arg0 + 0x1528;
        temp_r5 = *(u8 **)(*(u8 **)(temp_r7 + 0x10));
        if (temp_r5 != NULL) {
            temp_r0 = func_0029e684(arg0, temp_r5);
            if (temp_r0 != 0) {
                var_r0 = 0;
                while (var_r0 < *(u32 *)(arg0 + 0x1518)) {
                    temp_r1 = *(u8 **)(*(u8 **)(arg0 + 0x1524) + var_r0 * 4);
                    if (*(s32 *)(temp_r1 + 4) == temp_r0 &&
                        *(s32 *)(temp_r1 + 8) == *(s32 *)(temp_r5 + 8) &&
                        *(s32 *)(temp_r1 + 0xC) == *(s32 *)(temp_r5 + 0xC)) {
                        if (temp_r0 != 0) {
                            func_0097e030(temp_r0);
                        }
                        removeAt_008712e0(temp_r7, 0);
                        func_00ac96a0(arg0 + 0x14, temp_r5);
                        return;
                    }
                    var_r0 += 1;
                }
                addRequest(arg0, *(s32 *)(temp_r5 + 8), temp_r0, *(s32 *)(temp_r5 + 0xC));
                removeItem_00871264(temp_r7, temp_r5);
                func_00ac96a0(arg0 + 0x14, temp_r5);
                var_r0_2 = 1;
                *(s32 *)(arg0 + 0x153C) = var_r0_2;
                return;
            }
        }
        removeAt_008712e0(temp_r7, 0);
        func_00ac96a0(arg0 + 0x14, temp_r5);
        return;
    }
    temp_r0_2 = *(s32 *)(arg0 + 0x153C);
    if (temp_r0_2 != 0) {
        var_r0_2 = temp_r0_2 - 1;
        *(s32 *)(arg0 + 0x153C) = var_r0_2;
    }
}

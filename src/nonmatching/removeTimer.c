/* Not matching yet: equivalent code, a few instructions differ. */
/* name: removeTimer */
#include "types.h"

s32 func_0010c74c();
s32 func_0010c7d8(u8 *);

s32 removeTimer(u8 *arg0, s32 arg1) {
    s32 *var_r0;
    s32 *temp_r1_6;
    s32 *temp_r3_2;
    s32 *temp_r0;
    s32 *temp_r0_2;
    s32 *temp_r3_3;
    s32 *temp_r3_4;
    s32 temp_ip_3;
    s32 temp_r0_5;
    s32 temp_r1;
    s32 temp_r1_3;
    s32 temp_r3_7;
    s32 var_r6;
    u32 temp_r1_2;
    u32 temp_r3;
    u8 *temp_ip;
    u8 *temp_ip_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;

    if (arg1 == 0) {
        return 0;
    }
    var_r6 = 0;
    func_0010c74c();
    var_r0 = *(s32 **)(arg0 + 0x50);
    while (var_r0 != NULL) {
        temp_r1 = *(s32 *)((u8 *)var_r0 + 0x10);
        if (temp_r1 == arg1) {
            temp_r1_2 = *(u32 *)((u8 *)var_r0 + 0x18);
            temp_r3 = (temp_r1_2 << 0x11) >> 0x11;
            *(s32 *)((u8 *)var_r0 + 0x10) = temp_r1 - temp_r3;
            temp_r1_3 = *(s32 *)((u8 *)var_r0 + 0x14) + temp_r3;
            *(s32 *)((u8 *)var_r0 + 0x14) = temp_r1_3;
            *(s32 *)((u8 *)var_r0 + 0x18) = (temp_r1_2 & 0xffff8000) | 0x8000;
            *(u8 *)((u8 *)var_r0 + 0x1A) = 0;
            *(u8 *)((u8 *)var_r0 + 0x1B) = 0;
            *(s32 *)(arg0 + 4) = *(s32 *)(arg0 + 4) - temp_r1_3;
            if (*(s32 *)((u8 *)var_r0 + 0) == 0) {
                *(s32 **)(arg0 + 0x50) = *(s32 **)((u8 *)var_r0 + 4);
            } else {
                *(s32 *)(*(s32 *)((u8 *)var_r0 + 0) + 4) = *(s32 *)((u8 *)var_r0 + 4);
            }
            if (*(s32 **)((u8 *)var_r0 + 4) != NULL) {
                **(s32 **)((u8 *)var_r0 + 4) = *(s32 *)((u8 *)var_r0 + 0);
            }
            *(s32 *)((u8 *)var_r0 + 0) = 0;
            *(s32 *)((u8 *)var_r0 + 4) = 0;
            temp_r3_2 = *(s32 **)((u8 *)var_r0 + 8);
            temp_r1_6 = *(s32 **)((u8 *)var_r0 + 0xC);
            if (temp_r3_2 != NULL && var_r0 != NULL && (*(u32 *)((u8 *)temp_r3_2 + 0x18) & 0x8000) && (*(u32 *)((u8 *)var_r0 + 0x18) & 0x8000)) {
                *(s32 *)((u8 *)temp_r3_2 + 0x14) = *(s32 *)((u8 *)var_r0 + 0x14) + *(s32 *)((u8 *)temp_r3_2 + 0x14);
                temp_ip = *(u8 **)((u8 *)var_r0 + 8);
                if (temp_ip != NULL) {
                    *(u8 **)(temp_ip + 0xC) = *(u8 **)((u8 *)var_r0 + 0xC);
                }
                temp_ip_2 = *(u8 **)((u8 *)var_r0 + 0xC);
                if (temp_ip_2 != NULL) {
                    *(u8 **)(temp_ip_2 + 8) = *(u8 **)((u8 *)var_r0 + 8);
                }
                *(s32 *)((u8 *)var_r0 + 8) = 0;
                *(s32 *)((u8 *)var_r0 + 0xC) = 0;
                temp_ip_3 = *(s32 *)(arg0 + 0x60) - 1;
                *(s32 *)(arg0 + 0x60) = temp_ip_3;
                *(s32 **)(*(s32 *)(arg0 + 0x64) + temp_ip_3 * 4) = var_r0;
                if (temp_r1_6 != NULL && (*(u32 *)((u8 *)temp_r3_2 + 0x18) & 0x8000) && (*(u32 *)((u8 *)temp_r1_6 + 0x18) & 0x8000)) {
                    *(s32 *)((u8 *)temp_r3_2 + 0x14) = *(s32 *)((u8 *)temp_r1_6 + 0x14) + *(s32 *)((u8 *)temp_r3_2 + 0x14);
                    temp_r0 = *(s32 **)((u8 *)temp_r1_6 + 0);
                    if (temp_r0 == NULL) {
                        *(s32 **)(arg0 + 0x54) = *(s32 **)((u8 *)temp_r1_6 + 4);
                    } else {
                        *(s32 *)((u8 *)temp_r0 + 4) = *(s32 *)((u8 *)temp_r1_6 + 4);
                    }
                    temp_r0_2 = *(s32 **)((u8 *)temp_r1_6 + 4);
                    if (temp_r0_2 != NULL) {
                        *temp_r0_2 = *(s32 *)((u8 *)temp_r1_6 + 0);
                    }
                    *(s32 *)((u8 *)temp_r1_6 + 0) = 0;
                    *(s32 *)((u8 *)temp_r1_6 + 4) = 0;
                    temp_r0_3 = *(u8 **)((u8 *)temp_r1_6 + 8);
                    if (temp_r0_3 != NULL) {
                        *(u8 **)(temp_r0_3 + 0xC) = *(u8 **)((u8 *)temp_r1_6 + 0xC);
                    }
                    temp_r0_4 = *(u8 **)((u8 *)temp_r1_6 + 0xC);
                    if (temp_r0_4 != NULL) {
                        *(u8 **)(temp_r0_4 + 8) = *(u8 **)((u8 *)temp_r1_6 + 8);
                    }
                    *(s32 *)((u8 *)temp_r1_6 + 8) = 0;
                    *(s32 *)((u8 *)temp_r1_6 + 0xC) = 0;
                    temp_r0_5 = *(s32 *)(arg0 + 0x60) - 1;
                    *(s32 *)(arg0 + 0x60) = temp_r0_5;
                    *(s32 **)(*(s32 *)(arg0 + 0x64) + temp_r0_5 * 4) = temp_r1_6;
                }
            } else if (var_r0 != NULL && temp_r1_6 != NULL && (*(u32 *)((u8 *)var_r0 + 0x18) & 0x8000) && (*(u32 *)((u8 *)temp_r1_6 + 0x18) & 0x8000)) {
                *(s32 *)((u8 *)var_r0 + 0x14) = *(s32 *)((u8 *)temp_r1_6 + 0x14) + *(s32 *)((u8 *)var_r0 + 0x14);
                temp_r3_3 = *(s32 **)((u8 *)temp_r1_6 + 0);
                if (temp_r3_3 == NULL) {
                    *(s32 **)(arg0 + 0x54) = *(s32 **)((u8 *)temp_r1_6 + 4);
                } else {
                    *(s32 *)((u8 *)temp_r3_3 + 4) = *(s32 *)((u8 *)temp_r1_6 + 4);
                }
                temp_r3_4 = *(s32 **)((u8 *)temp_r1_6 + 4);
                if (temp_r3_4 != NULL) {
                    *temp_r3_4 = *(s32 *)((u8 *)temp_r1_6 + 0);
                }
                *(s32 *)((u8 *)temp_r1_6 + 0) = 0;
                *(s32 *)((u8 *)temp_r1_6 + 4) = 0;
                temp_r3_5 = *(u8 **)((u8 *)temp_r1_6 + 8);
                if (temp_r3_5 != NULL) {
                    *(u8 **)(temp_r3_5 + 0xC) = *(u8 **)((u8 *)temp_r1_6 + 0xC);
                }
                temp_r3_6 = *(u8 **)((u8 *)temp_r1_6 + 0xC);
                if (temp_r3_6 != NULL) {
                    *(u8 **)(temp_r3_6 + 8) = *(u8 **)((u8 *)temp_r1_6 + 8);
                }
                *(s32 *)((u8 *)temp_r1_6 + 8) = 0;
                *(s32 *)((u8 *)temp_r1_6 + 0xC) = 0;
                temp_r3_7 = *(s32 *)(arg0 + 0x60) - 1;
                *(s32 *)(arg0 + 0x60) = temp_r3_7;
                *(s32 **)(*(s32 *)(arg0 + 0x64) + temp_r3_7 * 4) = temp_r1_6;
                *(s32 *)((u8 *)var_r0 + 0) = 0;
                *(s32 *)((u8 *)var_r0 + 4) = *(s32 *)(arg0 + 0x54);
                if (*(s32 **)(arg0 + 0x54) != NULL) {
                    **(s32 **)(arg0 + 0x54) = (s32)var_r0;
                }
                *(s32 **)(arg0 + 0x54) = var_r0;
            } else {
                *(s32 *)((u8 *)var_r0 + 4) = *(s32 *)(arg0 + 0x54);
                if (*(s32 **)(arg0 + 0x54) != NULL) {
                    **(s32 **)(arg0 + 0x54) = (s32)var_r0;
                }
                *(s32 **)(arg0 + 0x54) = var_r0;
            }
            var_r6 = 1;
            break;
        }
        var_r0 = *(s32 **)((u8 *)var_r0 + 4);
    }
    func_0010c7d8(arg0);
    return var_r6;
}

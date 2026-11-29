/* Not matching yet: equivalent code, a few instructions differ. */
/* name: allocateBlock */
#include "types.h"

s32 clearMemory(u8 *, s32);
s32 func_0010c74c();
s32 func_0010c7d8(u8 *);

u8 *MtVirtualAllocator_vf8(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_ip;
    s32 temp_r2_3;
    s32 temp_r2_4;
    s32 temp_r7;
    s32 temp_sb;
    s32 var_lr;
    s32 var_r6;
    u32 temp_lr;
    u32 temp_r1;
    u32 temp_r1_3;
    u32 temp_r1_4;
    u32 temp_r1_9;
    u32 temp_r2;
    u32 temp_r2_2;
    u32 temp_r2_5;
    u32 temp_r2_6;
    u32 temp_r5_2;
    u32 temp_r8;
    u32 temp_r8_2;
    u32 var_r0;
    u32 var_r1_2;
    u32 var_r2;
    u32 var_r2_2;
    u8 *temp_r1_10;
    u8 *temp_r1_2;
    u8 *temp_r1_5;
    u8 *temp_r1_6;
    u8 *temp_r1_7;
    u8 *temp_r1_8;
    u8 *temp_r2_7;
    u8 *temp_r3;
    u8 *temp_r5;
    u8 *var_r0_2;
    u8 *var_r1;

    var_r6 = arg1;
    func_0010c74c();
    if (var_r6 == 0) {
        var_r6 = 1;
    }
    temp_ip = arg2 - 1;
    temp_r1 = (u32) ((((var_r6 + arg2) - 1) & ~temp_ip) + 0xF) >> 4;
    var_r0 = 0;
loop_3:
    if ((u32) (1 << var_r0) < temp_r1) {
        var_r0 += 1;
        if (var_r0 < 0xFU) {
            goto loop_3;
        }
    }
    temp_r7 = (s32) (arg0 + 0x274);
    var_r0_2 = (*(u8 **)((u8 *)((arg0 + (var_r0 << 5))) + 0x60));
    if ((s32) var_r0_2 != temp_r7) {
loop_9:
        temp_r2 = ((u32) var_r0_2 + arg2 + 0x1F) & ~(arg2 - 1);
        temp_r8 = (*(u32 *)((u8 *)(var_r0_2) + 0x14));
        if (temp_r2 > (u32) (var_r0_2 + 0x20)) {
            if (temp_r8 < (u32) (temp_r1 + ((u32) ((temp_r2 - 0x20) - (u32) var_r0_2) >> 4))) {
                goto block_13;
            }
            goto block_15;
        }
        if (temp_r8 < temp_r1) {
block_13:
            var_r0_2 = (*(u8 **)((u8 *)(var_r0_2) + 0xC));
            if ((s32) var_r0_2 == temp_r7) {
                func_0010c7d8(arg0);
                return NULL;
            }
            goto loop_9;
        }
block_15:
        if (var_r0_2 != NULL) {
            temp_r2_2 = ((u32) var_r0_2 + arg2 + 0x1F) & ~temp_ip;
            if (temp_r2_2 <= (u32) (var_r0_2 + 0x20)) {
                var_r1 = var_r0_2 + (temp_r1 * 0x10);
            } else {
                var_r1 = (u8 *) ((temp_r2_2 - 0x20) + (temp_r1 * 0x10));
            }
            temp_r1_2 = var_r1 + 0x20;
            var_r2 = (u32) (temp_r1_2 - var_r0_2);
            temp_r8_2 = var_r2;
            if ((u32) ((var_r0_2 + ((*(u32 *)((u8 *)(var_r0_2) + 0x10)) * 0x10)) - temp_r1_2) >= 0x30U) {
                var_r2 = temp_r8_2 + 0x20;
            }
            temp_r2_3 = (*(s32 *)((u8 *)(arg0) + 0x4C));
            var_lr = 0;
            var_r1_2 = (u32) ((s32) var_r0_2 - temp_r2_3) >> 0x10;
            temp_r5_2 = ((u32) (((s32) var_r0_2 + var_r2) - temp_r2_3 - 1) >> 0x10) + 1;
            if (var_r1_2 < temp_r5_2) {
                do {
                    temp_sb = var_r1_2 & 0x1F;
                    temp_r2_4 = *((s32 *) (*(s32 *)((u8 *)(arg0) + 0x298)) + ((var_r1_2 >> 5) * 4));
                    var_r1_2 += 1;
                    if (!(temp_r2_4 & (1 << temp_sb))) {
                        var_lr += 1;
                    }
                } while (temp_r5_2 > var_r1_2);
                if (var_lr != 0) {
                    temp_r1_3 = (*(u32 *)((u8 *)(arg0) + 0x2A8)) + var_lr;
                    if (temp_r1_3 <= (u32) (*(u32 *)((u8 *)(arg0) + 0x2A4))) {
                        (*(u32 *)((u8 *)(arg0) + 0x2A8)) = temp_r1_3;
                        goto block_31;
                    }
                    func_0010c7d8(arg0);
                    return NULL;
                }
                goto block_31;
            }
block_31:
            (*(u8 **)((u8 *)(var_r0_2) + 0x1C)) = var_r0_2;
            temp_r1_4 = (*(u32 *)((u8 *)(arg0) + 0x50));
            temp_r5 = var_r0_2 + 0x20;
            if ((temp_r1_4 == 0) || (temp_r1_4 > (u32) var_r0_2)) {
                (*(u32 *)((u8 *)(arg0) + 0x50)) = (u32) var_r0_2;
            }
            temp_r1_5 = (*(u8 **)((u8 *)(var_r0_2) + 0));
            if (temp_r1_5 != NULL) {
                (*(u8 **)((u8 *)(temp_r1_5) + 4)) = var_r0_2;
                (*(s32 *)((u8 *)((*(u8 **)((u8 *)(var_r0_2) + 0))) + 0xC)) = 0;
            }
            temp_r1_6 = (*(u8 **)((u8 *)(var_r0_2) + 4));
            if (temp_r1_6 != NULL) {
                (*(u8 **)((u8 *)(temp_r1_6) + 0)) = var_r0_2;
                (*(u8 **)((u8 *)((*(u8 **)((u8 *)(var_r0_2) + 4))) + 8)) = NULL;
            }
            if ((*(u32 *)((u8 *)(var_r0_2) + 0x10)) != 0) {
                temp_r1_7 = (*(u8 **)((u8 *)(var_r0_2) + 8));
                if (temp_r1_7 != NULL) {
                    (*(u8 **)((u8 *)(temp_r1_7) + 0xC)) = (*(u8 **)((u8 *)(var_r0_2) + 0xC));
                }
                temp_r1_8 = (*(u8 **)((u8 *)(var_r0_2) + 0xC));
                if (temp_r1_8 != NULL) {
                    (*(u8 **)((u8 *)(temp_r1_8) + 8)) = (*(u8 **)((u8 *)(var_r0_2) + 8));
                }
                (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) - 0x20);
            }
            temp_r1_9 = temp_r8_2 >> 4;
            temp_r2_5 = ((*(u32 *)((u8 *)(var_r0_2) + 0x14)) - temp_r1_9) + 2;
            (*(u8 **)((u8 *)(var_r0_2) + 8)) = NULL;
            (*(u32 *)((u8 *)(var_r0_2) + 0x10)) = temp_r1_9;
            (*(u32 *)((u8 *)((var_r0_2 + 0x10)) + 4)) = temp_r2_5;
            (*(u8 **)((u8 *)(var_r0_2) + 0x1C)) = var_r0_2;
            if (temp_r2_5 < 3U) {
                (*(u8 **)((u8 *)(var_r0_2) + 0xC)) = NULL;
            } else {
                temp_r1_10 = var_r0_2 + (temp_r1_9 * 0x10);
                (*(u8 **)((u8 *)(temp_r1_10) + 0)) = var_r0_2;
                (*(u8 **)((u8 *)(temp_r1_10) + 4)) = (*(u8 **)((u8 *)(var_r0_2) + 4));
                temp_r2_6 = (*(u32 *)((u8 *)(var_r0_2) + 0x14));
                temp_lr = temp_r2_6 - 2;
                (*(u32 *)((u8 *)(temp_r1_10) + 0x10)) = temp_r2_6;
                (*(u32 *)((u8 *)((temp_r1_10 + 0x10)) + 4)) = temp_lr;
                var_r2_2 = 0;
loop_47:
                if ((u32) (1 << var_r2_2) < temp_lr) {
                    var_r2_2 += 1;
                    if (var_r2_2 < 0xFU) {
                        goto loop_47;
                    }
                }
                temp_r3 = arg0 + (var_r2_2 << 5);
                (*(u8 **)((u8 *)(temp_r1_10) + 8)) = (temp_r3 + 0x54);
                (*(u8 **)((u8 *)(temp_r1_10) + 0xC)) = (*(u8 **)((u8 *)(temp_r3) + 0x60));
                (*(u8 **)((u8 *)((*(u8 **)((u8 *)(temp_r3) + 0x60))) + 8)) = temp_r1_10;
                (*(u8 **)((u8 *)(temp_r3) + 0x60)) = temp_r1_10;
                (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) + 0x20);
                (*(u8 **)((u8 *)(var_r0_2) + 0xC)) = temp_r1_10;
                temp_r2_7 = (*(u8 **)((u8 *)(var_r0_2) + 4));
                if (temp_r2_7 != NULL) {
                    (*(u8 **)((u8 *)(temp_r2_7) + 8)) = temp_r1_10;
                }
                (*(u32 *)((u8 *)(var_r0_2) + 0x14)) = 0U;
            }
            (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) + (((*(u32 *)((u8 *)(var_r0_2) + 0x14)) + (*(u32 *)((u8 *)(var_r0_2) + 0x10))) * 0x10));
            func_0010c7d8(arg0);
            if ((*(u16 *)((u8 *)(arg0) + 0x36)) & 0x80) {
                clearMemory(temp_r5, var_r6);
            }
            return temp_r5;
        }
        func_0010c7d8(arg0);
        return NULL;
    }
    func_0010c7d8(arg0);
    return NULL;
}

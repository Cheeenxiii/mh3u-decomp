/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 insertNode_00af83c4(void **, u8 *, u8 *, u8 *, u32 *);

u8 *advanceIterator(u8 *arg0, u32 *arg1) {
    u8 *sp4;
    u32 sp8;
    s32 spC;
    u8 *sp10;
    s32 temp_z;
    s32 var_r4;
    u8 *temp_ip;
    u8 *temp_ip_2;
    u8 *temp_r1;
    u8 *var_r1;
    u8 *var_r2;
    u8 *var_r5;
    u8 *var_r8;

    spC = 0;
    sp8 = *arg1;
    var_r8 = (*(void **)((u8 *)(arg0) + 0x10));
    var_r4 = 1;
    temp_ip = var_r8;
    var_r2 = (*(void **)((u8 *)(var_r8) + 4));
    if (var_r2 != NULL) {
        do {
            var_r8 = var_r2;
            if ((u32) sp8 >= (u32) (*(u32 *)((u8 *)(var_r2) + 0x10))) {
                var_r4 = 0;
            } else {
                var_r4 = 1;
            }
            if (var_r4 == 0) {
                var_r2 = (*(void **)((u8 *)(var_r2) + 0xC));
            } else {
                var_r2 = (*(void **)((u8 *)(var_r2) + 8));
            }
        } while (var_r2 != NULL);
    }
    if ((*(u8 *)((u8 *)(arg0) + 0x18)) == 0) {
        var_r5 = var_r8;
        if (var_r4 != 0) {
            if (var_r5 != (*(u8 **)((u8 *)(temp_ip) + 8))) {
                if (((*(u8 *)((u8 *)(var_r5) + 0)) == 0) && ((*(u8 **)((u8 *)((*(void **)((u8 *)(var_r5) + 4))) + 4)) == var_r5)) {
                    var_r5 = (*(void **)((u8 *)(var_r5) + 0xC));
                } else {
                    temp_r1 = (*(void **)((u8 *)(var_r5) + 8));
                    if (temp_r1 == NULL) {
                        var_r1 = (*(void **)((u8 *)(var_r5) + 4));
loop_21:
                        temp_z = var_r5 == (*(u8 **)((u8 *)(var_r1) + 8));
                        var_r5 = var_r1;
                        if (temp_z) {
                            var_r1 = (*(void **)((u8 *)(var_r5) + 4));
                            goto loop_21;
                        }
                    } else {
                        var_r5 = temp_r1;
loop_18:
                        temp_ip_2 = (*(void **)((u8 *)(var_r5) + 0xC));
                        if (temp_ip_2 != NULL) {
                            var_r5 = temp_ip_2;
                            goto loop_18;
                        }
                    }
                }
                goto block_23;
            }
            goto block_25;
        }
block_23:
        if ((u32) (*(u32 *)((u8 *)(var_r5) + 0x10)) >= (u32) sp8) {
            (*(void **)((u8 *)(&sp10) + 0)) = var_r5;
            (*(s8 *)((u8 *)(&sp10) + 4)) = 0;
        } else {
            goto block_25;
        }
    } else {
block_25:
        insertNode_00af83c4(&sp4, arg0, var_r2, var_r8, &sp8);
        (*(void **)((u8 *)(&sp10) + 0)) = sp4;
        (*(s8 *)((u8 *)(&sp10) + 4)) = 1;
    }
    return sp10 + 0x14;
}

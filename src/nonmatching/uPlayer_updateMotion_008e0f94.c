/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateMotion */
#include "types.h"

s32 func_002a43d8(s32);
s32 func_002a4410(s32);
s32 func_002a4b40(u8 *);
s32 func_005932b4(u8 *);
s32 func_005ca6d4(void *, u32);
s32 func_008e0f30(u8 *);
u32 func_00908178(u8 *, s32);
s32 func_0091aab0(u8 *, s32, s32);
s32 isFlagSet_008f2bf0(u8 *, s32, s32);
s32 uPlayer_setup(u8 *, s32, s32, s32);
void uPlayer_update_00908244(u8 *, u8 *);
extern s32 data_00bff890;
extern u8 *data_00c406a0;
extern u8 *data_00c406c0;
extern u8 *data_00c40728;

void uPlayer_updateMotion_008e0f94(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r5_2;
    s32 temp_r6;
    u16 temp_r0;
    u8 *temp_r5;
    u8 temp_r0_2;
    u8 *temp_r0_3;
    u32 uVar4;

    temp_r5 = data_00c406c0 + 0x4C00 + 0x118;
    uVar4 = func_00908178(arg0, 0);
    if (uVar4 < 2) {
        if ((func_00908178(arg0, 0) == 0) || ((*(u16 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x40)) != 0)) {
            goto block_22;
        }
        if (isFlagSet_008f2bf0(arg0, 0, -1) == 0) {
            uPlayer_setup(arg0, 0xC, 1, 0);
            goto block_22;
        }
        if (func_008e0f30(arg0) == 0) {
            goto block_13;
        }
        goto block_21;
    } else {
        temp_r0 = (*(u16 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x40));
        if (temp_r0 != 0) {
            if (temp_r0 != 1) {
                if (temp_r0 != 2) {
                    goto block_22;
                }
                if (isFlagSet_008f2bf0(arg0, 0, -1) == 0) {
                    goto block_22;
                }
                if (func_008e0f30(arg0) != 0) {
                    goto block_21;
                }
                goto block_22;
            }
            if (isFlagSet_008f2bf0(arg0, 0, -1) == 0) {
                goto block_13;
            }
            if (func_008e0f30(arg0) != 0) {
                goto block_21;
            }
            goto block_22;
        }
        if (isFlagSet_008f2bf0(arg0, 0, -1) != 0) {
            if (func_008e0f30(arg0) != 0) {
                goto block_21;
            }
            goto block_22;
        }
        if (func_008e0f30(arg0) == 0) {
            goto block_13;
        }
        goto block_21;
    }
block_13:
    uPlayer_setup(arg0, 0xC, 2, 0);
    goto block_22;
block_21:
    uPlayer_setup(arg0, 0xC, 5, 0);
    goto block_22;
block_22:
    temp_r0_2 = *temp_r5;
    if ((temp_r0_2 != 0) && (temp_r0_2 != 0xA)) {
        return;
    }
    if ((func_005932b4(data_00c40728) == 0) && (func_005ca6d4(data_00c406c0, 0x10) != 0)) {
        temp_r5_2 = func_002a4b40((u8 *)data_00bff890);
        temp_r6 = func_002a4410(data_00bff890);
        temp_r1 = func_002a43d8(data_00bff890);
        if (temp_r5_2 != 0) {
            uPlayer_update_00908244(arg0, (u8 *)temp_r5_2);
            return;
        }
        if (temp_r6 == 0) {
            if (temp_r1 != 0) {
                func_0091aab0(arg0, temp_r1, 0);
                return;
            }
            temp_r0_3 = (*(void **)((u8 *)(arg0) + 0xD5C));
            if (((*(u8 *)((u8 *)(temp_r0_3) + 0x3E)) == 0xC) && ((*(u8 *)((u8 *)(temp_r0_3) + 0x1468)) == 2) && !((*(u8 *)((u8 *)(data_00c406a0) + 0x39A)) & 1)) {
                (*(s8 *)((u8 *)(temp_r0_3) + 0x56C)) = 0;
                uPlayer_setup(arg0, 0xC, 6, 0);
            }
        }
    }
}

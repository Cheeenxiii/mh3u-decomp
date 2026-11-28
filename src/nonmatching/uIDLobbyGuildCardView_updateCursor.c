/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateCursor */
#include "types.h"

void func_0045ff48(u8 *);
s32 func_00584c8c(s32, s32, s32, s32);
void func_00888db4(int, int, int, int, float, float);
void uIDCockpitItem_setId(u8 *, s32, s32);
extern s32 data_00beb6d0;

void uIDLobbyGuildCardView_updateCursor(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp8;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r3;
    s32 temp_r8;
    s32 temp_sb;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r6;
    s32 var_r7;
    u32 temp_r0;

    var_r7 = (*(s32 *)((u8 *)(arg0) + 0x248));
    temp_sb = (*(s32 *)((u8 *)(arg0) + 0x244));
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x264)) - 0x40;
    temp_r8 = var_r7;
    var_r6 = temp_sb;
    switch (temp_r0) {
    default:
        break;
    case 0:
        var_r6 = 0;
        break;
    case 3:
        var_r6 = 1;
        break;
    case 2:
        var_r6 = 2;
        break;
    case 1:
        var_r6 = 3;
        break;
    case 4:
        var_r7 = 0;
        break;
    case 5:
        if ((s32) (*(s32 *)((u8 *)(arg0) + 0x24C)) >= 1) {
            var_r7 = 1;
        }
        break;
    case 6:
        if ((s32) (*(s32 *)((u8 *)(arg0) + 0x24C)) >= 2) {
            var_r7 = 2;
        }
        break;
    case 7:
        if ((s32) (*(s32 *)((u8 *)(arg0) + 0x24C)) >= 3) {
            var_r7 = 3;
        }
        break;
    }
    switch (arg1) {
    case 2:
    case 3:
    case 4:
        var_r5 = 4;
loop_32:
        temp_r3 = (*(s32 *)((u8 *)((arg0 + (var_r5 * 4))) + 0x2BC));
        if (temp_r3 != 0) {
            temp_r0_2 = var_r5 - 4;
            if ((*(s32 *)((u8 *)(arg0) + 0x248)) == temp_r0_2) {
                var_r1 = 2;
            } else if (var_r7 == temp_r0_2) {
                var_r1 = 1;
            } else if ((s32) (*(s32 *)((u8 *)(arg0) + 0x24C)) < temp_r0_2) {
                var_r1 = 3;
            } else {
                var_r1 = 0;
            }
            uIDCockpitItem_setId((u8 *)temp_r3, var_r1, 0);
        }
        var_r5 += 1;
        if (var_r5 <= 7) {
            goto loop_32;
        }
        var_r5_2 = 0;
        do {
            temp_r0_3 = (*(s32 *)((u8 *)((arg0 + (var_r5_2 * 4))) + 0x2BC));
            if (temp_r0_3 != 0) {
                if ((*(s32 *)((u8 *)(arg0) + 0x244)) == var_r5_2) {
                    var_r1_2 = 2;
                } else if (var_r6 == var_r5_2) {
                    var_r1_2 = 1;
                } else {
                    var_r1_2 = 0;
                }
                uIDCockpitItem_setId((u8 *)temp_r0_3, var_r1_2, 0);
            }
            var_r5_2 += 1;
        } while (var_r5_2 <= 3);
        break;
    case 5:
        (*(s32 *)((u8 *)(arg0) + 0x244)) = var_r6;
        (*(s32 *)((u8 *)((arg0 + 0x244)) + 4)) = var_r7;
        break;
    }
    if (arg3 & 4) {
        var_r1_3 = -1;
        goto block_56;
    }
    if (arg3 & 8) {
        var_r1_3 = 1;
block_56:
        (*(s32 *)((u8 *)(arg0) + 0x244)) = func_00584c8c((*(s32 *)((u8 *)(arg0) + 0x244)), var_r1_3, 0, 3);
    }
    if (arg2 & 0x80) {
        (*(s32 *)((u8 *)(arg0) + 0x248)) = func_00584c8c((*(s32 *)((u8 *)(arg0) + 0x248)), 1, 0, (*(s32 *)((u8 *)((arg0 + 0x248)) + 4)));
    }
    if (((*(s32 *)((u8 *)(arg0) + 0x244)) == temp_sb) && ((*(s32 *)((u8 *)(arg0) + 0x248)) == temp_r8)) {

    } else {
        func_0045ff48(arg0);
        func_00888db4((int)&sp8, data_00beb6d0, 1, 3, 0.0f, 0.0f);
    }
}

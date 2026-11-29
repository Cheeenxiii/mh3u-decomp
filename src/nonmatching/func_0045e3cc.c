/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateCockpitItemColors */
#include "types.h"

s32 func_00324680(s32, s32 *);
s32 func_0059af1c();
s32 *setColor_008717c8(s32 *, s32, s32, s32);
void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
s32 uIDLobbyGuildCardMenu_updateGuildCardIcons(s32);
extern u8 *data_00c40728;

void func_0045e3cc(s32 arg0) {
    s32 sp0;
    s32 sp4;
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    s32 temp_r0;
    s32 var_r0_2;
    s32 var_r6;
    u32 var_r0;
    u32 var_r4;
    u32 var_r7;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_sb;

    temp_r6 = data_00c40728 + 0x14;
    temp_r5 = (*(void **)((u8 *)(data_00c40728) + 0x4E0));
    if (temp_r5 != NULL) {
        if (((*(u8 *)((u8 *)(temp_r5) + 0x69)) == 0) && (func_0059af1c() != 0)) {
            uIDLobbyGuildCardMenu_updateGuildCardIcons(arg0);
        }
        var_r4 = 0;
        do {
            if ((*(s8 *)((u8 *)(temp_r6) + 0x206)) == var_r4) {
                var_r6 = 1;
            } else {
                var_r6 = 0;
            }
            setColor_008717c8(&sp0, 0xC3, 0xC3, 0xC3);
            var_r7 = 0;
            if (var_r4 >= 3U) {
                var_r0 = 0;
loop_21:
                if ((*(u8 *)((u8 *)((temp_r5 + var_r0)) + 0x66)) != 0) {
                    var_r7 = 1;
                    var_r3 = 0x46;
                    var_r2 = 0xCD;
                    var_r1 = 0x50;
                } else {
                    var_r0 += 1;
                    if (var_r0 >= 3U) {
                        var_r3 = 0x64;
                        var_r2 = 0x64;
                        var_r1 = 0x64;
                    } else {
                        goto loop_21;
                    }
                }
                var_r0_2 = *setColor_008717c8(&sp4, var_r1, var_r2, var_r3);
                if (var_r6 != 0) {
                    goto block_25;
                }
                if (var_r7 != 0) {
                    var_r7 = 0;
                } else {
                    var_r7 = 3;
                }
            } else {
                temp_sb = temp_r5 + var_r4;
                if ((*(u8 *)((u8 *)(temp_sb) + 0x4B)) != 0xFF) {
                    if (var_r6 != 0) {
                        var_r0_2 = *setColor_008717c8(&sp4, 0xF0, 0xF0, 0xF0);
                        goto block_15;
                    }
                    var_r0_2 = *setColor_008717c8(&sp4, 0xC3, 0xC3, 0xC3);
                    goto block_18;
                }
                var_r0_2 = *setColor_008717c8(&sp4, 0x64, 0x64, 0x64);
                if (var_r6 != 0) {
block_15:
                    if ((*(u8 *)((u8 *)(temp_sb) + 0x66)) != 0) {
                        var_r7 = 9;
                    } else {
block_25:
                        var_r7 = 1;
                    }
                } else {
block_18:
                    if ((*(u8 *)((u8 *)(temp_sb) + 0x66)) != 0) {
                        var_r7 = 8;
                    }
                }
            }
            temp_r6_2 = (u8 *)arg0 + (var_r4 * 4);
            if ((*(s32 *)((u8 *)(temp_r6_2) + 0x1F0)) != 0) {
                sp4 = var_r0_2;
                func_00324680((*(s32 *)((u8 *)(temp_r6_2) + 0x1F0)), &sp4);
            }
            temp_r0 = (*(s32 *)((u8 *)(temp_r6_2) + 0x200));
            if (temp_r0 != 0) {
                uIDCockpitItem_setId((u8 *)temp_r0, var_r7, 0);
            }
            var_r4 += 1;
        } while (var_r4 < 4U);
    }
}

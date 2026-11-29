/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00324680(s32, s32 *);
s32 func_005cee58(s32 arg0);
s32 *setColor_008717c8(s32 *, s32, s32, s32);
void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);
extern s32 data_00c406c0;
extern s32 data_00c40728;

/* name: updateCockpitItemColors */
void func_0045d690(s32 arg0) {
    s32 sp0[2];
    s32 sp8;
    s32 sp18[2];
    s32 color;
    s32 temp_r0;
    s32 var_r1_2;
    s32 var_r6;
    s32 var_r7;
    u32 var_r4;
    u8 *temp_r5;
    u8 *temp_r8;

    var_r4 = 0;
    temp_r8 = (u8 *)data_00c40728 + 0x14;
    do {
        if (temp_r8[2] == var_r4) {
            var_r6 = 1;
        } else {
            var_r6 = 0;
        }

        if ((func_005cee58(data_00c406c0) == 0) && (var_r4 == 2)) {
            var_r7 = 1;
        } else {
            var_r7 = 0;
        }

        temp_r5 = (u8 *)arg0 + (var_r4 * 4);
        if (*(s32 *)(temp_r5 + 0x1F0) != 0) {
            setColor_008717c8(sp18, 0xC3, 0xC3, 0xC3);
            if (var_r6 != 0) {
                if (var_r7 != 0) {
                    color = 0x64;
                } else {
                    color = 0xF0;
                }
            } else {
                if (var_r7 != 0) {
                    color = 0x64;
                } else {
                    color = 0xC3;
                }
            }
            sp8 = *setColor_008717c8(sp0, color, color, color);
            func_00324680(*(s32 *)(temp_r5 + 0x1F0), &sp8);
        }

        temp_r0 = *(s32 *)(temp_r5 + 0x200);
        if (temp_r0 != 0) {
            if (var_r6 != 0) {
                var_r1_2 = 0x13;
            } else {
                var_r1_2 = 0x12;
            }
            cGUIInst_playSequence((u8 *)temp_r0, var_r1_2, 0);
        }

        var_r4 += 1;
    } while (var_r4 < 4U);
}

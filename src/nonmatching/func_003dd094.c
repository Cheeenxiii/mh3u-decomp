/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uIDCockpitItem_setId(u8 *, s32, s32);
s32 findEntryIndex_00a2dd74(u8 *, s32);
extern s32 data_00b09834;

void func_003dd094(u8 *arg0) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 var_r1;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r4;

    sp0 = (*(s32 *)((u8 *)(&data_00b09834) + 0));
    sp4 = (*(s32 *)((u8 *)(&data_00b09834) + 4));
    sp8 = (*(s32 *)((u8 *)(&data_00b09834) + 8));
    spC = (*(s32 *)((u8 *)(&data_00b09834) + 0xC));
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x5D8));
    if (temp_r0 < 4) {
        temp_r6 = (&sp0)[temp_r0];
        var_r4 = 0;
        do {
            temp_r5 = (&sp0)[var_r4];
            temp_r0_2 = findEntryIndex_00a2dd74(arg0, temp_r5);
            if (temp_r0_2 != 0) {
                if (temp_r5 == temp_r6) {
                    var_r1 = 1;
                } else {
                    var_r1 = 0;
                }
                uIDCockpitItem_setId((u8 *)temp_r0_2, var_r1, 0);
            }
            var_r4 += 1;
        } while (var_r4 < 4);
    }
}

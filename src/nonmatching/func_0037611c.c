/* Not matching yet: equivalent code, a few instructions differ. */
/* name: resetPauch */
#include "types.h"
#include "game/uIDCommonPauch.h"

s32 rGUI_copyMemory(s32 (*)[], s32 *, s32);
s32 setString_00535ba4(u8 *, s32, s32);
extern s32 data_00b07e40;

void func_0037611c(u8 *arg0) {
    s32 sp0[17];
    s32 temp_r0_2;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r5;

    setString_00535ba4(arg0, (*(s32 *)((u8 *)(arg0) + 0x4A4)), 0);
    setString_00535ba4(arg0, (*(s32 *)((u8 *)(arg0) + 0x4A8)), 0);
    rGUI_copyMemory((s32 (*)[]) &sp0[0], &data_00b07e40, 0x44);
    temp_r0 = (*(void **)((u8 *)(arg0) + 0xF8));
    if ((temp_r0 != NULL) && (temp_r5 = (*(void **)((u8 *)(temp_r0) + 0x50)), (temp_r5 != NULL))) {
        var_r4 = 0;
        do {
            temp_r0_2 = (*(s32 *)((u8 *)(temp_r5) + 0xF4));
            if (temp_r0_2 != 0) {
                var_r1 = *(s32 *)(temp_r0_2 + (sp0[var_r4] * 4));
            } else {
                var_r1 = 0;
            }
            setString_00535ba4(arg0, var_r1, 0);
            var_r4 += 1;
        } while (var_r4 < 0x11);
    }
    temp_r0_3 = (*(void **)((u8 *)(arg0) + 0x5A8));
    if (temp_r0_3 != NULL) {
        temp_r0_4 = (*(void **)((u8 *)(temp_r0_3) + 0xF4));
        if (temp_r0_4 != NULL) {
            var_r1_2 = (*(s32 *)((u8 *)(temp_r0_4) + 8));
        } else {
            var_r1_2 = 0;
        }
        setString_00535ba4(arg0, var_r1_2, 0);
    }
    temp_r0_5 = (*(void **)((u8 *)(arg0) + 0x5AC));
    if (temp_r0_5 != NULL) {
        temp_r0_6 = (*(void **)((u8 *)(temp_r0_5) + 0xF4));
        if (temp_r0_6 != NULL) {
            var_r1_3 = (*(s32 *)((u8 *)(temp_r0_6) + 8));
        } else {
            var_r1_3 = 0;
        }
        setString_00535ba4(arg0, var_r1_3, 0);
    }
}

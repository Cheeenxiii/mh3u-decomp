/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void rGUI_copyMemory(s32 *, s32 *, s32);
void uIDCockpitItem_setId(u8 *, s32, s32);
s32 func_003d8a28(s32, s32);
s32 findEntryIndex_00a2dd74(u8 *, s32);
extern s32 data_00b0975c;

void func_003dc8d8(u8 *arg0) {
    s32 sp0[0x12];
    s32 var_r1;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r4;
    u8 *var_sb;

    rGUI_copyMemory(sp0, &data_00b0975c, 0x48);
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x5D8));
    if (temp_r0 < 0x12) {
        temp_r7 = sp0[temp_r0];
        var_sb = (u8 *)sp0;
        var_r4 = 0;
        do {
            temp_r6 = *(s32 *)(var_sb + var_r4 * 4);
            temp_r0_2 = findEntryIndex_00a2dd74(arg0, temp_r6);
            if (temp_r0_2 != 0) {
                if (temp_r6 == temp_r7) {
                    if (temp_r6 != 0x43) {
                        var_r1 = 9;
                    } else {
                        func_003d8a28((s32)arg0, 1);
                        var_r1 = 0xA;
                    }
                } else if (temp_r6 != 0x43) {
                    var_r1 = 8;
                } else {
                    func_003d8a28((s32)arg0, 0);
                    var_r1 = 0;
                }
                uIDCockpitItem_setId(arg0, var_r1, 0);
            }
            var_r4 += 1;
        } while (var_r4 < 0x12);
    }
}

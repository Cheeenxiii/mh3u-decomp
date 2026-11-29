/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s64 func_008fd220(s32 arg0, s32 arg1, s32 arg2, s32);
s32 func_00a3a900(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00c43360;

void updateSaveFlag(u8 *arg0) {
    s32 temp_r0_2;
    s32 var_z;
    u8 temp_r2;
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *temp_r7;

    temp_r0 = LDP(void, arg0, 0xA04);
    temp_r4 = (u8 *) (data_00c43360 + 0x18);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r7 = LDP(void, temp_r0, 0xD5C);
    temp_r2 = LD(u8, temp_r4, 2);
    temp_r0_2 = func_00a3a900((s32) temp_r0, 5, (s32) temp_r2);
    var_z = temp_r0_2 == -1;
    if (temp_r0_2 == -1) {
        LD(u8, temp_r4, 2) = temp_r2;
    } else {
        var_z = temp_r0_2 == 0;
    }
    if (var_z) {
        return;
    }
    LD(u8, temp_r7, 0x434) = (u8) (LD(u8, temp_r4, 2));
    func_008fd220((s32) (LDP(void, arg0, 0xA04)), 5, (s32) (LD(u8, temp_r4, 2)), data_00c43360);
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
extern s32 data_00c40728;

void func_0045ddbc(u8 *arg0) {
    s32 var_r1;
    s32 var_r1_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;

    temp_r0 = LDP(u8, arg0, 0x204);
    temp_r4 = (u8 *) (data_00c40728 + 0x14);
    if (temp_r0 != NULL) {
        if (LD(s32, temp_r4, 0x1D0) == 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        uIDCockpitItem_setId(temp_r0, var_r1, 0);
    }
    temp_r0_2 = LDP(u8, arg0, 0x200);
    if (temp_r0_2 == NULL) {
        return;
    }
    if (LD(s32, temp_r4, 0x1D0) == 1) {
        var_r1_2 = 1;
    } else {
        var_r1_2 = 0;
    }
    uIDCockpitItem_setId(temp_r0_2, var_r1_2, 0);
}

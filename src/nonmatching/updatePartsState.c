/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updatePartsState */
#include "types.h"

s32 findEntryIndex_00a2dd74(u8 *, s32);
void uIDCockpitItem_setId(u8 *, s32, s32);

void updatePartsState(u8 *arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r0;
    s32 var_r1_2;

    if (*(s32 *)(arg0 + 0x1EC) == 0) {
        var_r1 = 0x47;
        if (arg1 == 0) {
            var_r0 = findEntryIndex_00a2dd74(arg0, var_r1);
            var_r1_2 = 4;
            uIDCockpitItem_setId((u8 *)var_r0, var_r1_2, 0);
            return;
        }
        var_r0 = findEntryIndex_00a2dd74(arg0, var_r1);
        var_r1_2 = 5;
        uIDCockpitItem_setId((u8 *)var_r0, var_r1_2, 0);
        return;
    }
    if (*(s32 *)(arg0 + 0x1EC) != 1) {
        return;
    }
    if (arg1 == 0) {
        uIDCockpitItem_setId((u8 *)findEntryIndex_00a2dd74(arg0, 0x45), 1, 0);
        uIDCockpitItem_setId((u8 *)findEntryIndex_00a2dd74(arg0, 0x46), 0, 0);
        var_r1 = 0x44;
        var_r0 = findEntryIndex_00a2dd74(arg0, var_r1);
        var_r1_2 = 4;
        uIDCockpitItem_setId((u8 *)var_r0, var_r1_2, 0);
        return;
    }
    uIDCockpitItem_setId((u8 *)findEntryIndex_00a2dd74(arg0, 0x45), 0, 0);
    uIDCockpitItem_setId((u8 *)findEntryIndex_00a2dd74(arg0, 0x46), 1, 0);
    var_r1 = 0x44;
    var_r0 = findEntryIndex_00a2dd74(arg0, var_r1);
    var_r1_2 = 5;
    uIDCockpitItem_setId((u8 *)var_r0, var_r1_2, 0);
}

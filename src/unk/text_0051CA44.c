#include "types.h"

u8 * findEntryIndex_00a2dd74(u8 *self, s32 arg1, u8 *);
void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
void func_0051ca44(u8 *arg0, u8 *arg1, s16 arg2) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    if (arg1 == NULL) {
        return;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0xC)) & 1) {
        return;
    }
    (*(s16 *)((u8 *)(arg0) + 0x20)) = arg2;
    temp_r0 = (*(u8 **)((u8 *)(arg0) + 4));
    if (temp_r0 != NULL) {
        temp_r0_2 = findEntryIndex_00a2dd74(temp_r0, (*(s32 *)((u8 *)(arg1) + 0xFC)), temp_r0_2);
        if (temp_r0_2 != NULL) {
            uIDCockpitItem_setId(temp_r0_2, (s32) arg2, 0);
        }
    }
}

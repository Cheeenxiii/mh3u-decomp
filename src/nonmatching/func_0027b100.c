/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uIDCockpitItem_setId(u8 *, s32, s32);
s32 findEntryIndex_00a2dd74(u8 *, s32);

void func_0027b100(u8 *arg0, u8 *arg1, s16 arg2) {
    s32 temp_r0;
    s32 temp_r7;

    temp_r7 = arg2 + 2;
    if (arg1 != NULL) {
        temp_r0 = findEntryIndex_00a2dd74(arg0, (*(s32 *)((u8 *)(arg1) + 0xFC)));
        if (temp_r0 != 0) {
            uIDCockpitItem_setId((u8 *)temp_r0, temp_r7, 0);
        }
    }
    (*(void **)((u8 *)(arg0) + 0x6A0)) = arg1;
    (*(s16 *)((u8 *)(arg0) + 0x6AE)) = arg2;
}

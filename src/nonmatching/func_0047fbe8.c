/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 findEntryIndex_00a2dd74(u8 *, s32);
void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);

void func_0047fbe8(u8 *arg0) {
    s32 temp_r0;

    uIDCockpitItem_setId((u8 *)findEntryIndex_00a2dd74(arg0, 9), 0, 0);
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x100)) <= 1U) {
        return;
    }
    temp_r0 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x10C))) + 4));
    if (temp_r0 == 0) {
        return;
    }
    uIDCockpitItem_setId((u8 *)temp_r0, 0, 0);
}

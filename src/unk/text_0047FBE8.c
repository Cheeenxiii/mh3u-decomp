#include "types.h"
#include "ptr.h"

s32 findEntryIndex_00a2dd74(u8 *, s32);
void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);

void func_0047fbe8(u8 *arg0) {
    s32 temp_r0;

    cGUIInst_playSequence((u8 *)findEntryIndex_00a2dd74(arg0, 9), 0, 0);
    if ((u32) (LD(u32, arg0, 0x100)) <= 1U) {
        return;
    }
    temp_r0 = LD(s32, LDP(void, arg0, 0x10C), 4);
    if (temp_r0 == 0) {
        return;
    }
    cGUIInst_playSequence((u8 *)temp_r0, 0, 0);
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cGUIInst_playSequence(u8 *, s32, s32);

void func_00388dd8(u8 *arg0) {
    s32 temp_r1;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x2A8));
    if (temp_r0 != NULL) {
        if (((*(s32 *)((u8 *)(temp_r0) + 0xC)) != 0x24) && (temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x2C8)), (temp_r1 != 0))) {
            (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x98))(arg0, temp_r1, 1);
        }
        cGUIInst_playSequence((*(void **)((u8 *)(arg0) + 0x2A8)), 0x24, 0);
    }
}

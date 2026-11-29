/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00389f78(s8, s32);
s8 func_0051dd90(s8);
s32 cGUIInst_playSequence(s32, s32, s32);

s32 func_00297d0c(u8 *arg0, s8 arg1) {
    s32 temp_r2;
    u8 *temp_r0;

    if ((*(u8 *)((u8 *)(arg0) + 0x1B)) == 0) {
        temp_r0 = (*(void **)((u8 *)(arg0) + 4));
        if (temp_r0 != NULL) {
            temp_r2 = (*(s32 *)((u8 *)(temp_r0) + 0x70)) | 1;
            (*(s32 *)((u8 *)(temp_r0) + 0x70)) = temp_r2;
            (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 4))) + 0x70)) = (s32) (temp_r2 | 2);
            if ((*(s32 *)((u8 *)(arg0) + 0x10)) != 0) {
                cGUIInst_playSequence((*(s32 *)((u8 *)(arg0) + 0x10)), func_00389f78(arg1, 0), 0);
            }
            (*(s8 *)((u8 *)(arg0) + 0x1C)) = arg1;
            (*(s8 *)((u8 *)(arg0) + 0x1D)) = func_0051dd90(arg1);
            (*(u8 *)((u8 *)(arg0) + 0x1B)) = 1U;
            return 1;
        }
    }
    return 0;
}

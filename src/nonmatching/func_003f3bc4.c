/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uIDCockpitItem_setId(s32, s32, s32);
s32 release_0051c960(u8 *);
s32 updateState_0054937c(u8 *);

void func_003f3bc4(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0x590)) != arg1) {
        temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x4A8));
        if (temp_r0 != 0) {
            uIDCockpitItem_setId(temp_r0, arg1, 0);
            (*(s32 *)((u8 *)(arg0) + 0x590)) = arg1;
            updateState_0054937c(arg0);
            release_0051c960(arg0 + 0x400 + 0x138);
        }
    }
}

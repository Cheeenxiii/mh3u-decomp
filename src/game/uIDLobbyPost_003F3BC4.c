#include "types.h"

void release_0051c960(u8 *arg0);
void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
void func_003f3bc4(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0x590)) != arg1) {
        temp_r0 = (*(u8 **)((u8 *)(arg0) + 0x4A8));
        if (temp_r0 != NULL) {
            uIDCockpitItem_setId(temp_r0, arg1, 0);
            (*(s32 *)((u8 *)(arg0) + 0x590)) = arg1;
            updateState_0054937c(arg0, 0.0f);
            release_0051c960(arg0 + 0x400 + 0x138);
        }
    }
}

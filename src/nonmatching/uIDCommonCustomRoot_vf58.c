/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *getItem_0052fe7c(s32, s32, s32, s32);
s32 func_00534dc8(s32);
s32 updateState_0054937c();
extern s32 data_00c406a0;

void uIDCommonCustomRoot_vf58(u8 *arg0) {
    u8 *temp_r0;

    updateState_0054937c();
    (*(s32 *)((u8 *)(arg0) + 0x208)) = func_00534dc8(data_00c406a0);
    temp_r0 = getItem_0052fe7c(data_00c406a0, 5, 5, 0);
    (*(void **)((u8 *)(arg0) + 0x20C)) = temp_r0;
    if (temp_r0 != NULL) {
        (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x20C))) + 0x184)) = (s32) (*(s32 *)((u8 *)(arg0) + 0x184));
        (*(s32 (**)())((u8 *)((*(void **)((u8 *)((*(void **)((u8 *)(arg0) + 0x20C))) + 0))) + 0xD8))();
    }
}

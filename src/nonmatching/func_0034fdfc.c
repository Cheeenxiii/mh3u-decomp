/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uIDCockpitItem_setId(u8 *, s32, s32);
s32 uIDCommonEquip_clearUnequippedItems(u8 *);
s32 updateState_0054937c(u8 *);

void func_0034fdfc(u8 *arg0) {
    s32 temp_r0;

    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0xD4))(arg0);
    uIDCommonEquip_clearUnequippedItems(arg0);
    (*(s32 *)((u8 *)(arg0) + 0x210)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x210)) | 1);
    if ((*(s32 *)((u8 *)(arg0) + 0x69C)) != 1) {
        temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x698));
        if (temp_r0 != 0) {
            uIDCockpitItem_setId(arg0, 1, 0);
            updateState_0054937c(arg0);
        }
        (*(s32 *)((u8 *)(arg0) + 0x69C)) = 1;
    }
}

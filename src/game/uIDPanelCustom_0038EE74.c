#include "types.h"

s64 updateState_0054937c(u8 *arg0, f32 farg0);
s32 func_0051dc60(u8 *, s32);
s32 func_0051dc68(s32);

void uIDPanelCustom_vf58(u8 *self) {
    updateState_0054937c(self, 1.0f);
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0x120))(self);
    (*(s32 *)((u8 *)(self) + 0x284)) = (s32) ((*(s32 *)((u8 *)(self) + 0x284)) | 0x10);
}

s32 uIDPanelCustom_isUniqueId(s32 arg0, s32 arg1) {
    s32 temp_r7;
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    s32 fl;

    var_r4 = 0;
loop_1:
    temp_r0 = (u8 *)(arg0 + (var_r4 * 0x70));
    fl = *(u8 *)((u8 *)(temp_r0) + 0x4EB);
    if (fl != 0) {
        temp_r0_2 = temp_r0 + 0x4D0;
        if ((temp_r0_2 != NULL) && ((*(u8 *)((u8 *)(temp_r0_2) + 0x1C)) != arg1)) {
            temp_r7 = func_0051dc60(temp_r0_2, fl);
            { s32 b = func_0051dc68(arg1); if (temp_r7 == b) return 0; }
            goto block_8;
        }
        return 0;
    }
block_8:
    var_r4 += 1;
    if (var_r4 >= 7) {
        return 1;
    }
    goto loop_1;
}

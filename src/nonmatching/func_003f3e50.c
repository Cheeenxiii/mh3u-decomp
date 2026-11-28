/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_copyMemory(s32 *, s32 *, s32);
s32 func_003f3c10(u8 *);
s32 loadTextures_003f5e8c(u8 *, s32 *, s32 *);
extern s32 data_00b09254;
extern s32 data_00b09274;

void func_003f3e50(u8 *arg0) {
    s32 sp0[0x14];
    s32 sp50[0x11];
    s32 temp_r5;
    u8 *var_r0;
    u8 *var_r0_2;

    rGUI_copyMemory(sp0, &data_00b09274, 0x50);
    temp_r5 = (*(s32 *)((u8 *)(&data_00b09254) + 0x10));
    rGUI_copyMemory(sp50, (s32 *)((u8 *)(&data_00b09254) + 0x70), 0x44);
    loadTextures_003f5e8c(arg0, sp0, sp50);
    var_r0 = (*(u8 **)((u8 *)(arg0) + 0xF8));
    if (var_r0 != NULL) {
        var_r0 = *(u8 **)(var_r0 + (temp_r5 * 4));
    }
    (*(u8 **)((u8 *)(arg0) + 0x4A4)) = var_r0;
    func_003f3c10(arg0);
    var_r0_2 = (*(u8 **)((u8 *)(arg0) + 0xF8));
    if (var_r0_2 != NULL) {
        var_r0_2 = (*(u8 **)((u8 *)(var_r0_2) + 0x90));
    }
    (*(u8 **)((u8 *)(arg0) + 0x194)) = var_r0_2;
}

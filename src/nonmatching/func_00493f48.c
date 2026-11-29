/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 *nID_cTouchManager_ctor(s32 *);
void func_0051f11c(u8 *);
void *func_00974308(void *);
extern s32 data_00b6226c;

void func_00493f48(void) {
    s32 *temp_r0;
    s32 *temp_r0_2;
    u8 *temp_r3;
    s32 var_r2;

    temp_r0 = func_00974308(0);
    *temp_r0 = (s32)&data_00b6226c;
    temp_r0_2 = nID_cTouchManager_ctor(temp_r0 + 0x1E8);
    func_0051f11c((u8 *)temp_r0_2 + 0x120);
    temp_r0_2 = (s32 *)((u8 *)temp_r0_2 + 0x120 - 0x308);
    var_r2 = 0;
    (*(s32 *)((u8 *)temp_r0_2 + 0x230)) = 0;
loop_1:
    temp_r3 = (u8 *)temp_r0_2 + (var_r2 * 4);
    var_r2 += 1;
    (*(s32 *)(temp_r3 + 0x284)) = 0;
    (*(s32 *)(temp_r3 + 0x234)) = 0;
    (*(s32 *)(temp_r3 + 0x25C)) = 0;
    (*(s32 *)(temp_r3 + 0x2AC)) = 0;
    (*(s32 *)(temp_r3 + 0x2D4)) = 0;
    if (var_r2 < 0xA) {
        goto loop_1;
    }
    (*(s32 *)((u8 *)temp_r0_2 + 0x2FC)) = 0;
    (*(s32 *)((u8 *)temp_r0_2 + 0x300)) = 0;
    (*(s32 *)((u8 *)temp_r0_2 + 0x304)) = 0;
}

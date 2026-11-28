/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_008cd8c0(u8 *, s32, s32, s32);
s32 func_008f1348(u8 *, s32);
s32 uPlayerPreview_setJointPos(u8 *, s32);
u8 uPlayerPreview_setupUnit(u8 *, u8 *, s32);
s32 func_008fa314(u8 *, s32, s32, s32);
u16 func_008fb45c(u8 *);
extern s32 data_00c95850;
extern s32 data_00c97ce4;

void updateFadeState_008c8bb8(u8 *arg0, s32 arg1) {
    u8 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r6;

    temp_r0 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 7));
    temp_r6 = (u8 *)&data_00c97ce4 + (arg1 << 5);
    switch (temp_r0) {
    case 0:
        func_008fa314(arg0, 3, 1, 0);
        (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 7)) = uPlayerPreview_setupUnit(arg0, temp_r6, 0);
        return;
    case 1:
        if (func_008fb45c(arg0) != 0) {
            temp_r0_2 = (*(void **)((u8 *)(arg0) + 0xD5C));
            (*(u8 *)((u8 *)(temp_r0_2) + 7)) = (u8) ((*(u8 *)((u8 *)(temp_r0_2) + 7)) + 1);
            uPlayerPreview_setupUnit(arg0, temp_r6, 1);
            return;
        }
        break;
    case 2:
        if (func_008fb45c(arg0) != 0) {
            func_008cd8c0(arg0, 3, 4, 0);
            return;
        }
        func_008f1348(arg0, 0);
        uPlayerPreview_setJointPos(arg0, data_00c95850 + (arg1 * 4));
        return;
    }
}

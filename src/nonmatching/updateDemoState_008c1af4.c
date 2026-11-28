/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_008cd8c0(u8 *, s32, s32, s32);
s32 func_008d4ba0(u8 *);
s32 uPlayer_addMorphWeight(u8 *, s32);
s32 func_008f9574(u8 *, s32);
s32 func_008fa314(u8 *, s32, s32, s32);
u16 func_008fb45c(u8 *);
s32 uPlayerPreview_onMessage_008fe674(u8 *, s32, u8 *, s32 *);
extern s32 data_00c7771c;
extern s32 data_00c7870c;

void updateDemoState_008c1af4(u8 *arg0, s32 arg1) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r6;
    u8 *temp_r5;
    u8 temp_r3;

    temp_r0 = (*(u8 **)((u8 *)(arg0) + 0xD5C));
    temp_r5 = (u8 *)(arg0 + 0xC00);
    temp_r3 = (*(u8 *)((u8 *)(temp_r0) + 7));
    temp_r6 = (u8 *)&data_00c7771c + (arg1 * 0x10);
    temp_r5 = (u8 *)(temp_r5 + 0x15C);
    switch (temp_r3) {
    case 0:
        (*(u8 *)((u8 *)(temp_r0) + 7)) = 1U;
        func_008fa314(arg0, 3, 1, 0);
        (*(s8 *)((u8 *)((*(u8 **)((u8 *)(temp_r5) + 0x15C))) + 0xBB1)) = 1;
        uPlayer_addMorphWeight(arg0, -4);
        func_008f9574(arg0, 0x46);
        uPlayerPreview_onMessage_008fe674(arg0, 0, temp_r6, &data_00c7870c);
        return;
    case 1:
        if (func_008fb45c(arg0) != 0) {
            temp_r0_2 = (*(u8 **)((u8 *)(arg0) + 0xD5C));
            (*(u8 *)((u8 *)(temp_r0_2) + 7)) = (u8) ((*(u8 *)((u8 *)(temp_r0_2) + 7)) + 1);
            uPlayerPreview_onMessage_008fe674(arg0, 1, temp_r6, &data_00c7870c);
            return;
        }
        return;
    case 2:
        if (func_008fb45c(arg0) != 0) {
            func_008cd8c0(arg0, 3, 4, 0);
            return;
        }
        func_008d4ba0(arg0);
        return;
    }
}

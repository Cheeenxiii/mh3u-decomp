/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_008cd8c0(u8 *, s32, s32);
s32 func_008d4308(u8 *);
s32 func_008f9574(u8 *, s32);
s32 func_008fa314(u8 *, s32, s32);
u16 func_008fb45c(u8 *);
s32 uPlayerPreview_onMessage(u8 *, s32, u8 *, s32 *);
extern s32 data_00c889c4;
extern s32 data_00c88c04;

void func_008b3cbc(u8 *arg0, s32 arg1) {
    u8 temp_r3;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r5;

    temp_r0 = (*(u8 **)((u8 *)(arg0) + 0xD5C));
    temp_r3 = (*(u8 *)((u8 *)(temp_r0) + 7));
    temp_r5 = (u8 *)&data_00c889c4 + (arg1 * 0x10);
    switch (temp_r3) {
    case 2:
        if (func_008fb45c(arg0) != 0) {
            func_008cd8c0(arg0, 0, 4);
            return;
        }
        func_008d4308(arg0);
        return;
    case 0:
        (*(u8 *)((u8 *)(temp_r0) + 7)) = 1U;
        func_008fa314(arg0, 0, 1);
        func_008f9574(arg0, 0x46);
        uPlayerPreview_onMessage(arg0, 0, temp_r5, &data_00c88c04);
        return;
    case 1:
        if (func_008fb45c(arg0) != 0) {
            temp_r0_2 = (*(u8 **)((u8 *)(arg0) + 0xD5C));
            (*(u8 *)((u8 *)(temp_r0_2) + 7)) = (u8) ((*(u8 *)((u8 *)(temp_r0_2) + 7)) + 1);
            uPlayerPreview_onMessage(arg0, 1, temp_r5, &data_00c88c04);
            return;
        }
        return;
    }
}

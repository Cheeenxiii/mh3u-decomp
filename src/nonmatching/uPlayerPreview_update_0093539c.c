/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00165068(s32, u8 *);
s32 func_008a6254(u8 *, s32);
s32 func_008e7394(u8 *, s32);
s32 func_008eb3e4(u8 *, s32);
s32 func_008fa314(u8 *, s32, s32);
s32 func_008fb45c(u8 *);
s32 func_008fb530(u8 *);
s32 func_008fd868(u8 *, s32, s32, s32, s32, s32);
s32 func_0091813c(u8 *, s32);
s32 func_0091ad20(u8 *, s32, s32, s32);
s32 func_00920d54(u8 *);
s32 func_00a39894(u8 *);
s32 func_00a39fd4(u8 *);
s32 uPlayer_calcMotionFrame(u8 *);
extern s32 data_00ca8920;

void uPlayerPreview_update_0093539c(u8 *arg0, s32 arg1) {
    s32 temp_r0_4;
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    if (arg1 == 2) {
        func_008e7394(arg0, 2);
    }
    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 7));
    switch (temp_r1) {
    case 2:
        if (func_008fb45c(arg0) != 0) {
            if (arg1 == 2) {
                func_008e7394(arg0, 0);
            }
            func_008fd868(arg0, 0, 8, 0, 0, 0);
        }
        return;
    case 0:
        (*(u8 *)((u8 *)(temp_r0) + 7)) = 1U;
        if (arg1 != 1) {
            func_008a6254(arg0, 0x36);
        } else {
            func_008a6254(arg0, 0x37);
        }
        uPlayer_calcMotionFrame(arg0);
        func_008fa314(arg0, 0, 0);
        func_008fb530(arg0);
        return;
    case 1:
        if (arg1 != 1) {

        }
        if (func_008eb3e4(arg0, 0) != 0) {
            temp_r0_2 = (*(void **)((u8 *)(arg0) + 0xD5C));
            (*(u8 *)((u8 *)(temp_r0_2) + 7)) = (u8) ((*(u8 *)((u8 *)(temp_r0_2) + 7)) + 1);
            temp_r0_3 = (*(void **)((u8 *)((arg0 + 0xC00)) + 0x15C));
            (*(u8 *)((u8 *)(temp_r0_3) + 0xBB0)) = (u8) ((*(u8 *)((u8 *)(temp_r0_3) + 0xBB0)) & 0xF0);
            if (arg1 != 2) {
                func_00165068(data_00ca8920, arg0);
                if ((arg1 == 0) && (func_00a39894(arg0) != 0)) {
                    temp_r0_4 = func_00a39fd4(arg0);
                    if (((temp_r0_4 - 0xFF00) - 0xFF) != 0) {
                        func_0091ad20(arg0, 2, 0x15, temp_r0_4);
                        func_0091813c(arg0, temp_r0_4);
                        return;
                    }
                }
            }
        } else {
            func_00920d54(arg0);
            return;
        }
        break;
    }
}

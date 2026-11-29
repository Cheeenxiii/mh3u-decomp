/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0056d080(s32, s32, s32, s32);
s32 func_00ab78c4(s32, u8 *);
extern s32 data_00b731e8;
extern s32 data_00ca87f8;

u8 *nDraw_RenderTargetView_dtor_00572ea8(u8 *arg0) {
    u8 *temp_r4;
    u8 *temp_r4_2;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b731e8;
    if (((*(u8 *)((u8 *)(arg0) + 0x31)) != 0) && ((*(s32 *)((u8 *)(arg0) + 0x28)) != 0)) {
        if ((*(u8 *)((u8 *)(arg0) + 0x30)) == 0) {
            if ((*(s32 *)((u8 *)(arg0) + 0x2C)) != 2) {
                func_0056d080(data_00ca87f8, 1, 3, *(s32 *)((u8 *)(arg0) + 0x28));
            } else {
                func_0056d080(data_00ca87f8, 0, 3, *(s32 *)((u8 *)(arg0) + 0x28));
            }
        }
    }
    (*(s32 *)((u8 *)(arg0) + 0x24)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x28)) = 0;
    (*(s32 *)((u8 *)((arg0 + 0x28)) + 4)) = 2;
    (*(u8 *)((u8 *)(arg0) + 0x30)) = 0U;
    if ((*(s32 *)((u8 *)(arg0) + 0x34)) != 0) {
        func_00ab78c4(1, arg0 + 0x34);
        (*(s32 *)((u8 *)(arg0) + 0x34)) = 0;
    }
    temp_r4_2 = arg0 + 0x14;
    (*(s32 *)((u8 *)(arg0) + 0x14)) = 0;
    temp_r4 = temp_r4_2 + 0x10;
    if (((*(u8 *)((u8 *)(temp_r4) + 0xD)) != 0) && ((*(s32 *)((u8 *)(temp_r4) + 4)) != 0)) {
        if ((*(u8 *)((u8 *)(temp_r4) + 0xC)) == 0) {
            if ((*(s32 *)((u8 *)(temp_r4) + 8)) != 2) {
                func_0056d080(data_00ca87f8, 1, 3, *(s32 *)((u8 *)(temp_r4) + 4));
            } else {
                func_0056d080(data_00ca87f8, 0, 3, *(s32 *)((u8 *)(temp_r4) + 4));
            }
        }
    }
    (*(s32 *)((u8 *)(temp_r4_2) + 0x10)) = 0;
    (*(s32 *)((u8 *)(temp_r4) + 4)) = 0;
    (*(s32 *)((u8 *)((temp_r4 + 4)) + 4)) = 2;
    (*(u8 *)((u8 *)(temp_r4) + 0xC)) = 0U;
    return temp_r4 - 0x24;
}

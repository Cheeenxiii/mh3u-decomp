#include "types.h"

s32 func_005c0700(s32, u8);
s32 func_00a347bc(s32, u8);
extern s32 data_00c1bff8;
extern s32 data_00c42554;

s32 uEm066_isSameArea(s32 arg0, u8 *arg1) {
    u8 *temp_r0;

    if ((func_005c0700(data_00c1bff8, (*(u8 *)((u8 *)(arg1) + 0x3C))) == 0) && ((*(u8 *)((u8 *)(arg1) + 0x3E)) != 8)) {
        temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
        if (((*(u8 *)((u8 *)(temp_r0) + 0xDB)) == (*(u8 *)((u8 *)(arg1) + 0x56))) && (func_00a347bc(data_00c42554, (*(u8 *)((u8 *)(temp_r0) + 0xDA))) != 9)) {
            return 1;
        }
    }
    return 0;
}

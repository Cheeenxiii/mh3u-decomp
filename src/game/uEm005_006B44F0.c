#include "types.h"

s32 func_00a347bc(s32, u8);
extern s32 data_00c42554;

void uEm005_vf59(s32 arg0) {
    u8 var_r0;
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *temp_r5;

    temp_r4 = (u8 *)arg0 + 0x1C00;
    temp_r4 = temp_r4 + 0x278;
    if ((*(u8 *)temp_r4) == 0xFF) {
        temp_r5 = (u8 *)arg0 + 0x1800;
        temp_r5 = temp_r5 + 0x248;
        if (func_00a347bc(data_00c42554, (*(u8 *)((u8 *)((*(void **)temp_r5)) + 0xDA))) != 4) {
            (*(u8 *)temp_r4) = 0xFFU;
            return;
        }
        temp_r0 = (*(void **)temp_r5);
        if (((*(u8 *)((u8 *)(temp_r0) + 0xDB)) == 5) && ((*(u8 *)((u8 *)(temp_r0) + 0xAEA)) == 7)) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        (*(u8 *)temp_r4) = var_r0;
    }
}

s32 func_006b455c(u8 *self) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((self + 0x1800)) + 0x248));
    if (((*(u8 *)((u8 *)(temp_r0) + 0xDF)) == 0xD) && ((u32) (*(u8 *)((u8 *)(temp_r0) + 0xE0)) <= 6U)) {
        return 1;
    }
    return 0;
}

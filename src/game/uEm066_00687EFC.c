/* name: getItemInfo */
#include "types.h"

u32 func_00a347bc(void *self, u32 i);
extern s32 data_00c42554;

void func_00687efc(s32 arg0, u8 *arg1) {
    u32 temp_r0;
    u8 temp_r1;
    u8 *temp_r5;

    temp_r5 = (u8 *)arg0 + 0x1800;
    temp_r5 = temp_r5 + 0x248;
    temp_r0 = func_00a347bc((void *)data_00c42554, (u32)(*(u8 *)((u8 *)(*(void **)temp_r5) + 0xDA)));
    arg1[0] = (u8)temp_r0;
    arg1[1] = 0x1B;
    arg1[2] = 0;
    if (temp_r0 == 0xC) {
        arg1[1] = 0x32;
    }
    temp_r1 = *(u8 *)((u8 *)(*(void **)temp_r5) + 3);
    if ((temp_r1 == 2) || (temp_r1 == 0x40)) {
        if (temp_r0 == 5) {
            arg1[2] = 0x4E;
        }
    }
}

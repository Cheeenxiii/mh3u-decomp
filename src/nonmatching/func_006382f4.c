/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initRenderState */

#include "types.h"

s32 forEach(s32 **, s32 *, s32, s32);
void *func_0032e374(void *);
s32 rGUI_zeroMemory(u8 *, s32);
extern s32 data_00b63ff0;
extern u8 *data_00c409d0;
extern s32 func_005ae50c;
extern s32 init_0015cdf8;

void func_006382f4(void) {
    s32 **temp_r0;
    s32 *temp_r0_2;
    u8 *temp_r4;

    temp_r0 = func_0032e374(0);
    *temp_r0 = &data_00b63ff0;
    temp_r0_2 = (s32 *)forEach((s32 **)(forEach(temp_r0 + 0x34, &init_0015cdf8, 0xB0, 8) + 0x800 + 0x5C), &func_005ae50c, 0x38, 5);
    temp_r4 = (u8 *)(temp_r0_2 - 0x890);
    (*(s8 *)((u8 *)(temp_r4) + 0x10)) = 1;
    data_00c409d0 = temp_r4;
    (*(s8 *)((u8 *)((temp_r0_2 + 0xB000)) + 0x138)) = 0;
    (*(s32 *)((u8 *)(temp_r4) + 0x28)) = 0;
    (*(s32 *)((u8 *)(temp_r4) + 0x24)) = 0;
    (*(s32 *)((u8 *)(temp_r4) + 0x2C)) = 0;
    (*(s32 *)((u8 *)(temp_r4) + 0x30)) = 0;
    rGUI_zeroMemory(temp_r4 + 0x400 + 0x258, 0xA940);
}

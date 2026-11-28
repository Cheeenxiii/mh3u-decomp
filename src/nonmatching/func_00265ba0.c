/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(u8 *, s32);
u8 *init_008a2fbc(void);
extern s32 data_00b501b4;

void func_00265ba0(void) {
    u8 *temp_r0;
    u32 r0;

    temp_r0 = init_008a2fbc();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b501b4;
    (*(s32 *)((u8 *)(temp_r0) + 0x8C)) = (s32) (temp_r0 + 0x38);
    rGUI_zeroMemory(temp_r0 + 0x38, 0x54);
    r0 = *(u32 *)(temp_r0 + 4);
    r0 = r0 & ~0x3000000;
    r0 = r0 & ~0xff0000;
    r0 = r0 | 0x10000;
    *(u32 *)(temp_r0 + 4) = r0;
    *(s32 *)(temp_r0 + 0x34) = 0xfa0;
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_copyMemory(s32, s32, s32);

void func_0094b5c4(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    void **temp_r0_3;
    u8 *temp_r0_2;

    temp_r0 = (s32)(arg0 + 0x800 + 0xF8);
    rGUI_copyMemory((s32)arg0 + 0x800 + 0xF8, arg1, 0x104);
    temp_r0_2 = (*(void **)((u8 *)(arg0) + 0xE18));
    if (((*(s32 *)((u8 *)(temp_r0_2) + 0x7A1C)) & 1) && ((*(s32 *)((u8 *)((temp_r0_2 + 0x7800)) + 0x214)) == (*(s32 *)((u8 *)((temp_r0_2 + 0x7800)) + 0x218)))) {
        temp_r0_3 = (*(void ***)((u8 *)(arg0) + 0xE5C));
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_3) + 0x3C))(temp_r0_3, temp_r0);
    }
}

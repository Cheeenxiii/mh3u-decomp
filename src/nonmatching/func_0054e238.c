/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(u8 *, s32);
u8 *func_00939700();
extern s32 data_00b721c0;

void func_0054e238(void) {
    u8 *temp_r0;
    s32 i;
    s32 temp;

    temp_r0 = func_00939700();
    (*(void **)((u8 *)(temp_r0) + 0x24)) = (u8 *) (&data_00b721c0 + 0x5C);
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b721c0;
    (*(s32 *)((u8 *)(temp_r0) + 0x80)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x84)) = 0;
    rGUI_zeroMemory(temp_r0 + 0x88, 0x5C8);
    for (i = 0; i < 8; i++) {
        temp = i * 3;
        *(u8 *)(temp_r0 + temp * 4 + 0x650) = 0;
        *(u8 *)(temp_r0 + temp * 4 + 0x651) = 0;
        *(s32 *)(temp_r0 + temp * 4 + 0x654) = -1;
        *(s32 *)(temp_r0 + temp * 4 + 0x658) = -1;
    }
    *(u8 *)(temp_r0 + 0x6B0) = 0;
    *(u8 *)(temp_r0 + 0x6B1) = 0;
    *(s32 *)(temp_r0 + 0x6B4) = -1;
    *(s32 *)(temp_r0 + 0x6B8) = -1;
}

/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initEffect */
#include "types.h"

s32 forEach(u8 *, s32 *, s32, s32);
s32 create(s32);
extern s32 data_00b50ff8;
extern s32 data_00b6bb38;
extern s32 func_00ac8e70;

void func_0016af68(u8 *arg0) {
    u8 *temp_r0;
    s32 temp_r1;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6bb38;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x14)) = 0;
    (*(s32 **)((u8 *)(arg0) + 8)) = &data_00b50ff8;
    (*(s32 *)((u8 *)(arg0) + 0x18)) = 0;
    temp_r1 = forEach(arg0 + 0x18 + 0xC, &func_00ac8e70, 0x14, 1);
    temp_r1 = forEach((u8 *)temp_r1 + 0x14, &func_00ac8e70, 0x14, 1);
    temp_r0 = (u8 *)create(temp_r1 + 0x18) - 0x50;
    (*(s8 *)((u8 *)(temp_r0) + 4)) = 1;
    (*(s8 *)((u8 *)(temp_r0) + 0x14)) = 1;
    (*(s32 *)((u8 *)(temp_r0) + 0x1C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x20)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 5)) = 0;
}

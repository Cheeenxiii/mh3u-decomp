/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_004ee1fc();
extern s32 data_00b70f18;

void func_004f3fcc(void) {
    u8 *temp_r0;

    temp_r0 = func_004ee1fc();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b70f18;
    (*(s32 *)((u8 *)(temp_r0) + 0x58)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x5C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x60)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x64)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x68)) = 0;
}

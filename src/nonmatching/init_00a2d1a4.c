/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0053b5c8();
extern s32 data_00b71d84;

void init_00a2d1a4(void) {
    u8 *temp_r0;

    temp_r0 = func_0053b5c8();
    if (temp_r0 == NULL) {
        return;
    }
    (*(s32 *)((u8 *)(temp_r0) + 0x18)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x20)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x24)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x28)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x2C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x30)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x34)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b71d84;
    (*(s32 *)((u8 *)(temp_r0) + 0x64)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x68)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x6C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x70)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x74)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x78)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x7C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x80)) = 0;
}

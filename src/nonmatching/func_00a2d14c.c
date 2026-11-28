/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0053b244();
extern s32 data_00b71d50;

void func_00a2d14c(void) {
    u8 *temp_r0;

    temp_r0 = func_0053b244();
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
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b71d50;
}

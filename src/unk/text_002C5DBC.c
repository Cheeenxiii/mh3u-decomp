#include "types.h"

u8 *func_0056500c();
extern s32 uSysIDCustom_vftable;

void func_002c5dbc(void) {
    u8 *temp_r0;

    temp_r0 = func_0056500c();
    (*(s32 *)((u8 *)(temp_r0) + 0x30)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uSysIDCustom_vftable;
}

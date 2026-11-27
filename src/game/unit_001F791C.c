#include "types.h"

void *func_0056500c();
extern s32 uSysIDMenu_vftable;

void func_001f791c(void) {
    void *temp_r0;

    temp_r0 = func_0056500c();
    (*(s32 *)((u8 *)(temp_r0) + 0x30)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uSysIDMenu_vftable;
}

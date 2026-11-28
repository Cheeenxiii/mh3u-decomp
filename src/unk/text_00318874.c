#include "types.h"

u8 *func_0056500c();
extern s32 uSysIDCockpit_vftable;

void func_00318874(void) {
    u8 *temp_r0;

    temp_r0 = func_0056500c();
    (*(s32 *)((u8 *)(temp_r0) + 0x30)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uSysIDCockpit_vftable;
    (*(s32 *)((u8 *)(temp_r0) + 0x34)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x38)) = 0;
}

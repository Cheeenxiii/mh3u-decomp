#include "types.h"

u8 *func_00529398();
extern s32 sID_IDStartMenu_vftable;

void func_00523b30(void) {
    u8 *temp_r0;

    temp_r0 = func_00529398();
    (*(s32 *)((u8 *)(temp_r0) + 0x54)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &sID_IDStartMenu_vftable;
    (*(s32 *)((u8 *)(temp_r0) + 0x58)) = 0;
}

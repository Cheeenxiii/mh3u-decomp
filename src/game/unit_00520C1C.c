#include "types.h"

u8 *func_00529398();
extern s32 sID_IDResident_vftable;

void func_00520c1c(void) {
    u8 *temp_r0;

    temp_r0 = func_00529398();
    (*(s32 *)((u8 *)(temp_r0) + 0x54)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &sID_IDResident_vftable;
    (*(s32 *)((u8 *)(temp_r0) + 0x58)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x5C)) = 0;
}

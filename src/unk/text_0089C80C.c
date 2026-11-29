#include "types.h"

u8 *cUnit_ctor();
extern s32 uDrawID_vftable;

void func_0089c80c(void) {
    u8 *temp_r0;

    temp_r0 = cUnit_ctor();
    (*(s32 *)((u8 *)(temp_r0) + 0x34)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uDrawID_vftable;
    (*(s32 *)((u8 *)(temp_r0) + 0x38)) = 0;
}

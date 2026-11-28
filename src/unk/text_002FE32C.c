#include "types.h"

u8 *func_009a6318();
extern s32 uIDDLCPicture_vftable;

void func_002fe32c(void) {
    u8 *temp_r0;

    temp_r0 = func_009a6318();
    (*(s32 *)((u8 *)(temp_r0) + 0x208)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDDLCPicture_vftable;
}

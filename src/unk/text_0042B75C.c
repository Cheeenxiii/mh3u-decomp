#include "types.h"

u8 *func_009a6318();
extern s32 uIDCommonHunterNote_vftable;

void func_0042b75c(void) {
    u8 *temp_r0;

    temp_r0 = func_009a6318();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDCommonHunterNote_vftable;
    (*(s8 *)((u8 *)(temp_r0) + 0x205)) = 0;
}

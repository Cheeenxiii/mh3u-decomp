/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002fe378();
u8 *func_009a6318();
extern s32 uIDDLCPicture_vftable;

void func_00a12d34(void) {
    u8 *temp_r0;

    if (func_002fe378() == 0) {
        return;
    }
    temp_r0 = func_009a6318();
    (*(s32 *)((u8 *)(temp_r0) + 0x208)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDDLCPicture_vftable;
}

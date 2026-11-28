/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0027569c(u8 *, u8);
s32 func_00292e68();
extern s32 data_00c406a0;

void uIDCommonBG_vf61(u8 *arg0) {
    s16 temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_3;

    temp_r0 = (u8 *)data_00c406a0 + 0x378;
    if (temp_r0 != NULL) {
        temp_r0_2 = (*(s16 *)((u8 *)(temp_r0) + 0xE));
        if (temp_r0_2 != (*(s16 *)((u8 *)(arg0) + 0x3AC))) {
            func_0027569c(arg0, (u8) temp_r0_2);
        }
        if (((*(s32 *)((u8 *)(arg0) + 0x3A8)) != 0) && (temp_r0_3 = (*(void **)((u8 *)(arg0) + 0xF8)), (temp_r0_3 != NULL))) {
            if ((*(s32 *)((u8 *)(temp_r0_3) + 0xC)) != 0) {
                func_00292e68();
            }
        }
    }
}

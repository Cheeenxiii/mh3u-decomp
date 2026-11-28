/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00523bd4(s32);
extern s32 data_00c406a0;
extern u8 *data_00c40728;

void func_00608aec(s32 arg1, s32 arg2) {
    u8 *temp_r0;

    (*(s32 *)((u8 *)(data_00c40728) + 0x2D8)) = arg1;
    (*(s8 *)((u8 *)(data_00c40728) + 0x32)) = 0x1F;
    if (arg2 == 0) {
        return;
    }
    temp_r0 = func_00523bd4(data_00c406a0);
    if (temp_r0 != NULL) {
        (*(s32 *)((u8 *)(temp_r0) + 0x15C)) = 0x1F000;
    }
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00a2ffd0();

void nDraw_Material_vf17(s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_00a2ffd0();
    if (temp_r0 != 0) {
        *(s32 *)(temp_r0 + (((u32) (arg2 << 0xA) >> 0x16) * 4)) = arg3;
    }
}

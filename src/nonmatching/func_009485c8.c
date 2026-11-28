/* Not matching yet: equivalent code, a few instructions differ. */
/* name: findAndClearGeom */
#include "types.h"

void MtGeomRayY_vf63(u8 *);
s32 func_00a110e8(s32, s32);

s32 func_009485c8(s32 arg0, s32 arg1) {
    s32 temp_r4;
    u32 var_r4;
    u8 *temp_r2;

    var_r4 = 0;
loop_1:
    if (func_00a110e8(arg0 + (var_r4 * 0x7C) + 0x24, arg1) != 0) {
        temp_r2 = (u8 *)(arg0 + (var_r4 * 0x7C));
        temp_r4 = (*(s32 *)((u8 *)(temp_r2) + 0x20));
        (*(s32 *)((u8 *)(temp_r2) + 0x18)) = 0;
        (*(s32 *)((u8 *)(temp_r2) + 0x1C)) = 0;
        (*(s32 *)((u8 *)(temp_r2) + 0x20)) = -1;
        MtGeomRayY_vf63(temp_r2 + 0x24);
        return temp_r4;
    }
    var_r4 += 1;
    if (var_r4 >= 8U) {
        return -1;
    }
    goto loop_1;
}

/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *rGeometry2_cGeometryArray_getGeometry(u8 *, u32);

void rGeometry2_cGeometryArray_setAddonObject(u8 *arg0, s32 arg1) {
    u32 temp_r0;
    u32 var_r4;
    u8 *temp_r0_2;

    (*(s32 *)((u8 *)(arg0) + 0x54)) = arg1;
    temp_r0 = (*(u32 *)((u8 *)(arg0) + 0x10));
    var_r4 = 0;
    if ((s32) temp_r0 > 0) {
        do {
            temp_r0_2 = rGeometry2_cGeometryArray_getGeometry(arg0, var_r4);
            var_r4 += 1;
            if (temp_r0_2 != NULL) {
                (*(s32 *)((u8 *)(temp_r0_2) + 0x3C)) = arg1;
            }
        } while (var_r4 < temp_r0);
    }
}

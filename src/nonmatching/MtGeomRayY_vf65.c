/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 memcpy_0010ad38();

u32 MtGeomRayY_vf65(u8 *arg0, s32 arg1, u32 arg2) {
    u32 temp_r2;
    u32 var_r0;

    if (((*(s32 *)((u8 *)(arg0) + 0x24)) != 0) && (arg1 != 0)) {
        temp_r2 = (*(u32 *)((u8 *)(arg0) + 0x2C));
        if (temp_r2 > arg2) {
            goto block_5;
        }
        if (temp_r2 == 0) {
            var_r0 = 0;
            /* Duplicate return node #6. Try simplifying control flow for better match */
            return var_r0;
        }
        memcpy_0010ad38();
        return (*(u32 *)((u8 *)(arg0) + 0x2C));
    }
block_5:
    var_r0 = -1U;
    return var_r0;
}

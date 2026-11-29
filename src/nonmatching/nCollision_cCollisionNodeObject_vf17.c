/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "engine/nCollision/cCollisionNodeObject.h"

s32 func_0014c25c(s32, s32, s32);
s32 pushBack_0087100c(u8 *, s32);

u32 nCollision_cCollisionNodeObject_vf17(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_2;
    s32 var_hi;
    u32 temp_r0_3;
    u32 temp_r2;
    u32 var_r4;
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 8));
    if (temp_r0 != NULL) {
        temp_r0_2 = (*(s32 (**)())((u8 *)(*temp_r0) + 8))();
        if (temp_r0_2 != 0) {
            func_0014c25c(temp_r0_2, arg1, arg2);
            temp_r0_3 = (*(u32 *)((u8 *)(arg0) + 0x10));
            var_r4 = 0;
            if (temp_r0_3 > 0U) {
                do {
                    temp_r2 = ((s32 *)*(u32 *)((u8 *)(arg0) + 0x1C))[var_r4];
                    var_hi = temp_r2 > 0U;
                    if (temp_r2 != 0) {
                        var_r4 += 1;
                        var_hi = temp_r0_3 > var_r4;
                    }
                } while (var_hi);
            }
            if (temp_r0_3 > var_r4) {
                ((s32 *)*(u32 *)((u8 *)(arg0) + 0x1C))[var_r4] = temp_r0_2;
            } else {
                pushBack_0087100c(arg0 + 0xC, temp_r0_2);
            }
            return var_r4;
        }
    }
    return -1U;
}

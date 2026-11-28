/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uScrollCollisionGeometryGroupModel_vf11(u8 *arg0) {
    u32 temp_r6;
    u32 var_r4;
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x34));
    if ((temp_r0 != NULL) && ((*(s32 *)((u8 *)(temp_r0) + 0x40)) != 0)) {
        (*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(arg0) + 0x34))) + 0x2C))();
        temp_r6 = (*(u32 *)((u8 *)(arg0) + 0x3C));
        var_r4 = 0;
        if (temp_r6 > 0U) {
            do {
                (*(s32 (**)())((u8 *)(*(void **)((*(s32 *)((u8 *)(arg0) + 0x48)) + (var_r4 * 4))) + 0x2C))();
                var_r4 += 1;
            } while (temp_r6 > var_r4);
        }
    }
}

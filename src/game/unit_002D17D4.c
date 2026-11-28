#include "types.h"

void cBVHCollision_vf116(u8 *arg0) {
    u8 *temp_r0;
    u8 *var_r4;

    temp_r0 = (*(u8 **)((u8 *)(arg0) + 0x34));
    if (temp_r0 != NULL) {
        var_r4 = (*(u8 **)((u8 *)(temp_r0) + 4));
        if (var_r4 != NULL) {
            do {
                if ((*(s32 *)((u8 *)(var_r4) + 0xD0)) == (s32)arg0) {
                    (*(s8 *)((u8 *)(var_r4) + 0x1D)) = 3;
                    (*(s32 (**)(u8 *, u8 *))((u8 *)((*(u8 **)((u8 *)(arg0) + 0))) + 0x30))(arg0, var_r4);
                    (*(s32 *)((u8 *)(var_r4) + 0x100)) = 0;
                }
                var_r4 = (*(u8 *(**)(u8 *))((u8 *)((*(u8 **)((u8 *)(var_r4) + 0))) + 0x2C))(var_r4);
            } while (var_r4 != NULL);
        }
    }
}

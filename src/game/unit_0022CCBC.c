#include "types.h"

s32 func_00107e88(s32, s32);

void MtGeomRayY_vf63(u8 *arg0) {
    s32 temp_r2;

    temp_r2 = (*(s32 *)((u8 *)(arg0) + 0x24));
    if (temp_r2 != 0) {
        func_00107e88(temp_r2, (*(s32 *)((u8 *)(arg0) + 0x28)));
    }
}

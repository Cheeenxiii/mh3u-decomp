#include "types.h"

f32 calcLog10_00a45f30(f32 farg0);

f32 func_0096b524(u8 *arg0) {
    f32 temp_s0;

    temp_s0 = (*(f32 *)((u8 *)(arg0) + 0x9068));
    if (temp_s0 == 0.0f) {
        return -96.0f;
    }
    return calcLog10_00a45f30(temp_s0) * 20.0f;
}

f32 func_0096b560(u8 *arg0) {
    f32 temp_s0;

    temp_s0 = (*(f32 *)((u8 *)(arg0) + 0x9078));
    if (temp_s0 == 0.0f) {
        return -96.0f;
    }
    return calcLog10_00a45f30(temp_s0) * 20.0f;
}

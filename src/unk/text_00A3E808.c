#include "types.h"
#include "ptr.h"

f32 calcLog10_00a45f30(f32 farg0);
f32 func_00a3e80c(u8 *arg0) {
    f32 temp_s0;

    temp_s0 = LD(f32, arg0, 0x92DC);
    if (temp_s0 == 0.0f) {
        return -96.0f;
    }
    return calcLog10_00a45f30(temp_s0) * 20.0f;
}

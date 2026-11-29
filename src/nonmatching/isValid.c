/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 isValid(s32 arg0, u8 *arg1) {
    s32 temp_r0;

    if ((u32) (LD(u32, arg1, 0)) < 2U) {
        temp_r0 = LD(s32, arg1, 4);
        if ((temp_r0 >= 0) && (temp_r0 < 3)) {
            return 1e-45f;
        }
    }
    return 0.0f;
}

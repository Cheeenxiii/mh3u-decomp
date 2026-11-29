#include "types.h"
#include "ptr.h"

s32 func_0058ef84(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *) (arg0 + 0x138);
    if ((temp_r0 != NULL) && (LD(f32, temp_r0, 0x5C) > 0.0f)) {
        return 0;
    }
    return 1;
}

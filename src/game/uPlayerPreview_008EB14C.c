#include "types.h"
#include "ptr.h"

s32 uPlayerPreview_isMotionEnd(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    if ((LD(u8, temp_r0, 2) == 8) && (LD(u8, temp_r0, 0xBB1) == 0)) {
        return 1;
    }
    return 0;
}

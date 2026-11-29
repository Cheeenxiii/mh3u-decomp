#include "types.h"
#include "ptr.h"

s32 nDraw_Texture_isLoaded(u8 *arg0) {
    u8 temp_r0;

    temp_r0 = LD(u8, arg0, 0x11);
    if ((temp_r0 != 2) && (temp_r0 != 3)) {
        return 0;
    }
    return 1;
}

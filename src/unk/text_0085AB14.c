#include "types.h"
#include "ptr.h"

s32 isFlagSet_0085ab14(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = LD(s32, arg0, 0xC38);
    if ((temp_r0 >= 0) && (temp_r0 & 1)) {
        return 1;
    }
    return 0;
}

#include "types.h"
#include "ptr.h"

s32 func_003df128(u8 *arg0) {
    s8 temp_r1;

    temp_r1 = LD(s8, arg0, 0x103A);
    if ((u32) temp_r1 >= 4U) { } else {
        return (LD(s32, arg0 + (temp_r1 * 4), 0xFDC));
    }
    return 0;
}

#include "types.h"
#include "ptr.h"

typedef s32 VFn1C(u8 *, s32);
void uID_vf56(u8 *arg0) {
    s32 temp_r1;

    temp_r1 = LD(s32, arg0, 4);
    if (((temp_r1 & 7) == 2) && (temp_r1 & 0x400)) {
        LD(s8, arg0, 0x1E4) = 1;
        return;
    }
    VCALL(arg0, 0x1C, VFn1C)(arg0, 0);
}

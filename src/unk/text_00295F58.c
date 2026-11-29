#include "types.h"
#include "ptr.h"

void setX(u8 *arg0, s32 arg1, f32 farg0) {
    f32 temp_s1;

    temp_s1 = LD(f32, arg0, 0xC);
    if ((temp_s1 == farg0) && (arg1 == 0)) {
        return;
    }
    LD(f32, arg0, 0xC) = farg0;
    LD(f32, arg0 + 0xC, 4) = temp_s1;
    LD(s32, arg0, 8) = (s32) (LD(s32, arg0, 8) | 0x10000);
}

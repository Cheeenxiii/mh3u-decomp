#include "types.h"
#include "ptr.h"

s32 func_0032e980(u8 *arg0, f32 farg0) {
    f32 temp_s0;
    f32 temp_s1;
    f32 temp_s2;

    temp_s1 = LD(f32, arg0, 0x1C0);
    temp_s2 = LD(f32, arg0, 0x1C8) + (LD(f32, arg0, 0x1C4) * farg0);
    LD(f32, arg0, 0x1C8) = temp_s2;
    if (temp_s2 > temp_s1) {
        do {
            temp_s0 = LD(f32, arg0, 0x1C8) - temp_s1;
            LD(f32, arg0, 0x1C8) = temp_s0;
        } while (temp_s0 > temp_s1);
    }
    return 0;
}

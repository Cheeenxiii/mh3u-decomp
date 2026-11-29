#include "types.h"
#include "ptr.h"

s32 func_00a0cfe0(u8 *arg0, f32 farg0, f32 farg1) {
    if ((farg0 >= farg1) && ((farg0 - LD(f32, arg0, 0xA4)) < farg1)) {
        return 1;
    }
    return 0;
}

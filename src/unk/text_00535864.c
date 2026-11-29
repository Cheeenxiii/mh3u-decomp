#include "types.h"
#include "ptr.h"

s32 func_0058e1e0(s32, s32);
extern s32 data_00c3b978;

s32 func_00535864(u8 *arg0) {
    u32 v;

    v = LD(s32, arg0, 0x188);
    v = (v & 0x100) >> 8;
    if ((v != 0) && (func_0058e1e0(data_00c3b978, 1) != 0)) {
        return 1;
    }
    return 0;
}

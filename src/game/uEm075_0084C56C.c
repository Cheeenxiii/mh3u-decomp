#include "types.h"
#include "ptr.h"

u8 * func_0084d3d0(u8 *self);
extern s32 data_00c727a8;

s32 func_0084c56c(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = LD(s32, func_0084d3d0(arg0), 0x10);
    if (temp_r0 == 0) { } else {
        return temp_r0 + (arg1 * 6);
    }
    return (s32) &data_00c727a8;
}

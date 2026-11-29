#include "types.h"
#include "ptr.h"

s32 func_00426b64(u8 *arg0) {
    s32 *var_r0;

    if ((u32) (LD(u32, arg0, 0x360)) < (u32) (LD(u32, arg0 + 0x360, 4))) {
        var_r0 = (s32 *) (arg0 + 0x364);
    } else {
        var_r0 = (s32 *) (arg0 + 0x360);
    }
    return *var_r0;
}

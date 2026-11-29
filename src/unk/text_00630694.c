#include "types.h"
#include "ptr.h"

extern P(void *) data_00c406a0;

typedef s32 VFn23(void **, s32, s32);
s32 func_00630694(s32 arg0, s32 arg1) {
    return VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x2D, arg1);
}

u16 func_006306b4(s32 arg0, u8 *arg1) {
    u8 *var_r1;

    var_r1 = arg1;
    if (var_r1 == NULL) {
        var_r1 = LDP(void, LDP(void, arg0 + 0xAC00, 0x398), 0x3C);
        if (var_r1 == NULL) {
            return 0U;
        }
    }
    return (LD(u16, var_r1, 0x1E));
}

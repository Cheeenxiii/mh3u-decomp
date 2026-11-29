#include "types.h"
#include "ptr.h"

s32 func_00a31c8c(s32 *, s32, s32);

typedef s32 VFn17(void **, s32 *);
s32 nZone_ShapeInfoPanel_vf11(s32 arg0, void **arg1) {
    s32 sp0[0x19];
    s32 var_r0;

    func_00a31c8c(sp0, arg0, 0);
    func_00a31c8c(sp0 + 0x0C, arg0, 1);
    if ((VCALL(arg1, 0x17, VFn17)(arg1, sp0) != 0) || (var_r0 = VCALL(arg1, 0x17, VFn17)(arg1, sp0 + 0x0C), (var_r0 != 0))) {
        var_r0 = 1;
    }
    return var_r0;
}

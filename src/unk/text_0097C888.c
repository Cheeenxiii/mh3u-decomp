#include "types.h"
#include "ptr.h"

s32 func_0022d080();
s32 release_0022d104(void **);
s32 func_002c6a70();
extern s8 data_00ca85d0;
extern s32 data_00ca9f20;
/* Not matching yet: equivalent code, a few instructions differ. */
s32 func_0022d448(s32, s32);
s32 func_0054e238(s32, s32);
s32 func_00554d78(s32, s32, s32);

typedef s32 VFn8(void **);
void func_0097c888(void **arg0) {
    s32 *p;
    func_0022d080();
    release_0022d104(arg0);
    p = &data_00ca9f20;
    data_00ca85d0 = 0;
    if (*p != 0) {
        func_002c6a70();
    }
    VCALL(arg0, 0x8, VFn8)(arg0);
}

s32 func_0097c8d4(s32 arg0, s32 arg2, s32 arg1) {
    s32 var_r0;

    switch (arg1) {
    case 3:
        var_r0 = func_0022d448(0x6BC, 0x10);
        if (var_r0 != 0) {
            return func_0054e238(var_r0, arg2);
        }
        return var_r0;
    case 5:
        var_r0 = func_0022d448(0x4C8, 0x10);
        if (var_r0 != 0) {
            return func_00554d78(var_r0, arg2, 5);
        }
        return var_r0;
    default:
        return 0;
    }
}
